// 功能：同步写回脏 buffer_head：加锁并提交 WRITE 操作，等待 IO 完成后若未 uptodate 返回 -EIO，成功返回提交结果
// 名称：__sync_dirty_buffer
// 地址：0xc04b0cd0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __sync_dirty_buffer(uint *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte bVar11;
  uint in_cpsr;

  if ((int)param_1[0xe] < 1) {
    warn_slowpath_null("fs/buffer.c",0xc83);
  }
  disableIRQinterrupts();
  uVar4 = *param_1;
  uVar3 = uVar4 | 4;
  *param_1 = uVar3;
  bVar11 = (in_cpsr >> 0x1b & 1) != 0;
  cVar8 = (in_cpsr >> 0x1c & 1) != 0;
  cVar7 = (uVar4 & 8) != 0;
  cVar9 = (int)(uVar4 << 0x1d) < 0;
  cVar10 = uVar4 << 0x1d == 0;
  if ((bool)cVar9) {
    __lock_buffer(param_1);
    uVar3 = extraout_r1;
  }
  disableIRQinterrupts();
  uVar6 = *param_1;
  uVar4 = uVar6 & 0xfffffffd;
  *param_1 = uVar4;
  if ((uVar6 & 2) == 0) {
    unlock_buffer(param_1,uVar3,uVar4,
                  (uint)(byte)(cVar9 << 4 | cVar10 << 3 | cVar7 << 2 | cVar8 << 1 | bVar11) << 0x1b)
    ;
    return 0;
  }
  puVar5 = param_1 + 0xe;
  HintPreloadData(puVar5);
  do {
    ExclusiveAccess(puVar5);
    bVar1 = (bool)hasExclusiveAccess(puVar5);
  } while (!bVar1);
  *puVar5 = *puVar5 + 1;
  param_1[9] = 0xc04afb75;
  iVar2 = submit_bh_wbc_constprop_0(1,param_2,param_1,0);
  if ((int)(*param_1 << 0x1d) < 0) {
    __wait_on_buffer(param_1);
  }
  if ((iVar2 == 0) && ((*param_1 & 1) == 0)) {
    iVar2 = -5;
  }
  return iVar2;
}

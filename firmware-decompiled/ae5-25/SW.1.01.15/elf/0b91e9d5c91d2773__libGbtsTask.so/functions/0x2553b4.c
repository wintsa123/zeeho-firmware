// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrMblkCopyToMemory、__stack_chk_fail，操作全局量 DAT_0031d61c、DAT_0031d624，根据条件分支处理，包含循环遍历。
// 名称：FUN_002553b4
// 地址：0x2553b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002553b4(undefined4 param_1,uint *param_2,ushort *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar7;
  byte *pbVar6;
  uint uVar8;
  byte local_31;
  byte abStack_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = CsrMblkCopyToMemory(param_1,0,1,&local_31);
  if (iVar2 == 1) {
    uVar5 = local_31 & 7;
    local_31 = (byte)uVar5;
    bVar1 = (&DAT_0031d61c)[uVar5];
    uVar8 = (uint)(byte)(&DAT_0031d624)[uVar5];
    uVar5 = bVar1 - 1 & 0xff;
    if (uVar5 != 0) {
      uVar4 = CsrMblkCopyToMemory(param_1,1,uVar5,abStack_30);
      if (uVar5 != uVar4) goto LAB_002553dc;
      pbVar7 = abStack_30;
      do {
        pbVar6 = pbVar7 + 1;
        uVar8 = (uint)*pbVar7 | uVar8 << 8;
        pbVar7 = pbVar6;
      } while (((int)pbVar6 - (int)abStack_30 & 0xffU) < uVar5);
    }
    *param_2 = uVar8;
    uVar3 = 1;
    *param_3 = (ushort)bVar1;
  }
  else {
LAB_002553dc:
    uVar3 = 0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

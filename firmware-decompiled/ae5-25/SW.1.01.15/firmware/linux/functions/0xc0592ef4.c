// 功能：复位 zram 设备：写锁下等待在途 IO，清空压缩配置与统计、磁盘容量，释放元数据与压缩器。
// 名称：zram_reset_device
// 地址：0xc0592ef4
// 组件：Linux
// 反编译器：Ghidra 12.2

void zram_reset_device(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_34 [20];

  puVar4 = param_1 + 3;
  down_write(puVar4);
  iVar6 = param_1[0x22];
  iVar7 = param_1[0x23];
  param_1[6] = 0;
  if (iVar6 == 0 && iVar7 == 0) {
    up_write(puVar4);
    return;
  }
  piVar3 = param_1 + 0x1e;
  uVar8 = *param_1;
  uVar5 = param_1[1];
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + -1;
  if (param_1[0x1e] != 0) {
    init_wait_entry(auStack_34);
    while (prepare_to_wait_event(param_1 + 0x1f,auStack_34,2), param_1[0x1e] != 0) {
      schedule();
    }
    finish_wait(param_1 + 0x1f,auStack_34);
  }
  __memzero(param_1 + 8,0x58);
  iVar2 = param_1[2];
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  __memzero(param_1[2] + 0x1bc,0x28);
  up_write(puVar4);
  zram_meta_free(uVar8,extraout_r1,iVar6,iVar7);
  zcomp_destroy(uVar5);
  return;
}

// 功能：功能未能确认；可见对 I_BDEV、blk_get_backing_dev_info 的调用。
// 名称：account_page_cleaned
// 地址：0xc046a73c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void account_page_cleaned(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uStack_10;

  iVar3 = *param_2;
  if (iVar3 == 0) {
    puVar2 = &DAT_c0818a00;
  }
  else if (*(int *)(iVar3 + 0x1c) == DAT_c08009fc) {
    uStack_10 = param_4;
    I_BDEV(iVar3);
    puVar2 = (undefined *)blk_get_backing_dev_info();
  }
  else {
    puVar2 = *(undefined **)(*(int *)(iVar3 + 0x1c) + 0x70);
  }
  if (-1 < *(int *)(puVar2 + 0xc) << 0x1f) {
    HintPreloadData(0xc0834560);
    do {
      ExclusiveAccess(0xc0834560);
      bVar1 = (bool)hasExclusiveAccess(0xc0834560);
    } while (!bVar1);
    HintPreloadData(0xc08423e8);
    do {
      ExclusiveAccess(0xc08423e8);
      bVar1 = (bool)hasExclusiveAccess(0xc08423e8);
    } while (!bVar1);
    piVar4 = (int *)(&DAT_c0834170 + (*param_1 >> 0x1f) * -0x2e0);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    DAT_c0834560 = DAT_c0834560 + -1;
    _DAT_c08423e8 = _DAT_c08423e8 + -1;
    *piVar4 = *piVar4 + -1;
    HintPreloadData(0xc0842430);
    do {
      ExclusiveAccess(0xc0842430);
      bVar1 = (bool)hasExclusiveAccess(0xc0842430);
    } while (!bVar1);
    disableIRQinterrupts();
    iVar3 = *(int *)(param_3 + 0x30);
    _DAT_c0842430 = _DAT_c0842430 + -1;
    *(int *)(param_3 + 0x30) = iVar3 + -1;
    *(uint *)(param_3 + 0x34) = *(int *)(param_3 + 0x34) + -1 + (uint)(iVar3 != 0);
    iVar3 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
    uVar5 = *(uint *)(iVar3 + 1000);
    *(uint *)(iVar3 + 1000) = uVar5 + 0x1000;
    *(uint *)(iVar3 + 0x3ec) = *(int *)(iVar3 + 0x3ec) + (uint)(0xffffefff < uVar5);
  }
  return;
}

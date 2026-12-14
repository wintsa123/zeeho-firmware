// 功能：页面被重新标脏时修正 wb 的 dirty/writeback 统计，把已计入写回的页回补为脏页计数。
// 名称：account_page_redirty
// 地址：0xc0468d60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void account_page_redirty(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_10;

  piVar4 = *(int **)(param_1 + 4);
  if (piVar4 == (int *)0x0) {
    return;
  }
  if (*piVar4 == 0) {
    return;
  }
  iVar3 = *(int *)(*piVar4 + 0x1c);
  if (iVar3 == DAT_c08009fc) {
    uStack_10 = param_4;
    I_BDEV();
    iVar3 = blk_get_backing_dev_info();
    if (*(int *)(iVar3 + 0xc) << 0x1f < 0) {
      return;
    }
    if (*piVar4 == 0) {
      puVar2 = &DAT_c0818a00;
      goto LAB_c0468d88;
    }
    iVar3 = *(int *)(*piVar4 + 0x1c);
    if (iVar3 == DAT_c08009fc) {
      I_BDEV();
      puVar2 = (undefined *)blk_get_backing_dev_info();
      goto LAB_c0468d88;
    }
  }
  else if (*(int *)(*(int *)(iVar3 + 0x70) + 0xc) << 0x1f < 0) {
    return;
  }
  puVar2 = *(undefined **)(iVar3 + 0x70);
LAB_c0468d88:
  iVar3 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  HintPreloadData(0xc0834588);
  *(int *)(iVar3 + 0x44c) = *(int *)(iVar3 + 0x44c) + -1;
  do {
    ExclusiveAccess(0xc0834588);
    bVar1 = (bool)hasExclusiveAccess(0xc0834588);
  } while (!bVar1);
  HintPreloadData(0xc0842410);
  do {
    ExclusiveAccess(0xc0842410);
    bVar1 = (bool)hasExclusiveAccess(0xc0842410);
  } while (!bVar1);
  disableIRQinterrupts();
  iVar3 = *(int *)(puVar2 + 0x70);
  DAT_c0834588 = DAT_c0834588 + -1;
  _DAT_c0842410 = _DAT_c0842410 + -1;
  *(int *)(puVar2 + 0x70) = iVar3 + -1;
  *(uint *)(puVar2 + 0x74) = *(int *)(puVar2 + 0x74) + -1 + (uint)(iVar3 != 0);
  return;
}

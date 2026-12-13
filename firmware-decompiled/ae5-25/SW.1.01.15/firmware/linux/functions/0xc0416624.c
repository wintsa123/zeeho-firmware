// 功能：功能未能确认；可见对 down_killable、printk 的调用。
// 名称：sp_chunk_free_all
// 地址：0xc0416624
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_chunk_free_all(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  int iVar4;
  int iVar5;
  undefined8 uVar6;

  if (_DAT_c08362c8 == 0) {
    return;
  }
  uVar6 = down_killable(_DAT_c08362c8 + 0x30);
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 != 0) {
    printk(&DAT_c074aae4,"sp_chunk_free_all",extraout_r2,param_4);
    return;
  }
  iVar5 = 0;
  iVar4 = *_DAT_c08362c4;
  piVar1 = _DAT_c08362c4;
  uVar3 = extraout_r2;
  while (iVar4 != 0) {
    dlRebase(piVar1[2]);
    uVar2 = sp_get_devive_by_pool(iVar5);
    iVar5 = iVar5 + 1;
    dlFreeAll_cma(param_1,uVar2);
    piVar1 = piVar1 + 4;
    uVar2 = extraout_r1;
    uVar3 = extraout_r2_00;
    iVar4 = *piVar1;
  }
  up(_DAT_c08362c8 + 0x30,uVar2,uVar3,param_4);
  return;
}

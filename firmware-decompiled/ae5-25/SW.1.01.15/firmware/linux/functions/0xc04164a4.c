// 功能：功能未能确认；可见对 down_killable、printk 的调用。
// 名称：sp_chunk_show
// 地址：0xc04164a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_chunk_show(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  undefined4 in_r3;
  int iVar4;
  undefined8 uVar5;

  if (_DAT_c08362c8 == 0) {
    return;
  }
  uVar5 = down_killable(_DAT_c08362c8 + 0x30);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 != 0) {
    printk(&DAT_c074aae4,"sp_chunk_show",extraout_r2,in_r3);
    return;
  }
  iVar4 = *_DAT_c08362c4;
  piVar1 = _DAT_c08362c4;
  uVar3 = extraout_r2;
  while (iVar4 != 0) {
    dlRebase(piVar1[2]);
    dlMalloc_Status(0);
    piVar1 = piVar1 + 4;
    uVar2 = extraout_r1;
    uVar3 = extraout_r2_00;
    iVar4 = *piVar1;
  }
  up(_DAT_c08362c8 + 0x30,uVar2,uVar3,in_r3);
  return;
}

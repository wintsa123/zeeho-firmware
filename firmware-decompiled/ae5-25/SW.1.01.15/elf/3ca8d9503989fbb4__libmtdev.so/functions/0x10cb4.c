// 功能：功能未能确认；可见对 mtdev_has_mt_event 的调用。
// 名称：FUN_00010cb4
// 地址：0x10cb4
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void FUN_00010cb4(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(&DAT_0001275c + param_2 * 4);
  iVar3 = 0;
  if (iVar2 != 0) {
    if (iVar2 + -1 < 0xb) {
      iVar3 = (iVar2 + -1) * 0x18 + param_1 + 0x4c;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x154) + (iVar2 + -0xc) * 0x18 + 4;
    }
  }
  iVar2 = mtdev_has_mt_event();
  if ((iVar2 != 0) && (*(int *)(iVar3 + 0xc) == 0)) {
    uVar1 = FUN_00012498(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4),param_3);
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
  }
  return;
}

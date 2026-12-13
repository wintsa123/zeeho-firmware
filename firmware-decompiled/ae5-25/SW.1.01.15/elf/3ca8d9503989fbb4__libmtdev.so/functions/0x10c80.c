// 功能：功能未能确认；检查条件 param_2 == 0x2f。
// 名称：mtdev_has_mt_event
// 地址：0x10c80
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

undefined4 mtdev_has_mt_event(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0x2f) {
    return *(undefined4 *)(param_1 + 4);
  }
  iVar2 = *(int *)(&DAT_0001275c + param_2 * 4);
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar2 + -1 < 0xb) {
    uVar1 = *(undefined4 *)(param_1 + (iVar2 + 1) * 4);
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x154) + (iVar2 + -0xc) * 4);
  }
  return uVar1;
}

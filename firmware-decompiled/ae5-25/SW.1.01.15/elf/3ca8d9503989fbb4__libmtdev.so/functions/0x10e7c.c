// 功能：功能未能确认；检查条件 param_2 == 0x2f。
// 名称：mtdev_get_abs_resolution
// 地址：0x10e7c
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

undefined4 mtdev_get_abs_resolution(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0x2f) {
    param_1 = param_1 + 0x34;
  }
  else {
    iVar1 = *(int *)(&DAT_0001275c + param_2 * 4);
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 + -1 < 0xb) {
      param_1 = (iVar1 + -1) * 0x18 + param_1 + 0x4c;
    }
    else {
      param_1 = (iVar1 + -0xc) * 0x18 + 4 + *(int *)(param_1 + 0x154);
    }
    if (param_1 == 0) {
      return 0;
    }
  }
  return *(undefined4 *)(param_1 + 0x14);
}

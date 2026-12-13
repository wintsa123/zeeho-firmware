// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_4191c8d0
// 地址：0x4191c8d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4191c8d0(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_2 + 0x10);
    if (iVar1 == -1) {
      iVar1 = FUN_41920000(param_2 + 0xc);
      iVar1 = iVar1 - param_3;
    }
    else {
      if (iVar1 <= param_3) {
        return param_3;
      }
      iVar1 = iVar1 - param_3;
    }
    param_3 = iVar1 + -1;
  }
  return param_3;
}

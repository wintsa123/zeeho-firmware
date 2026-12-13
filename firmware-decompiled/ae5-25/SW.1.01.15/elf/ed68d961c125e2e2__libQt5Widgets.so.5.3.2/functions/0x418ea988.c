// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_418ea988
// 地址：0x418ea988
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ea988(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;

  if (param_2 == 0) {
    if (param_3 == 0) {
      puVar1 = *(undefined4 **)(param_4 + 4);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      puVar1 = *(undefined4 **)(param_4 + 4);
    }
    FUN_418ea87e(*(undefined4 *)(param_1 + 4),*puVar1,param_3,0);
    return;
  }
  if (param_2 == 0xc) {
    FUN_418e80c6(param_3,param_4,param_3,0xc);
    return;
  }
  return;
}

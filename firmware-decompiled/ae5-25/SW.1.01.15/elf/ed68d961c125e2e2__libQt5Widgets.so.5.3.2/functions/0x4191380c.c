// 功能：功能未能确认；函数体调用了 FUN_419137fc。
// 名称：FUN_4191380c
// 地址：0x4191380c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4191380c(int *param_1,int param_2)

{
  FUN_419137fc();
  return *(undefined4 *)(*param_1 + (param_2 + *(int *)(*param_1 + 8)) * 4 + 0x10);
}

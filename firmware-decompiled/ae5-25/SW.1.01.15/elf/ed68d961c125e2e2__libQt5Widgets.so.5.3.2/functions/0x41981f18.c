// 功能：功能未能确认。
// 名称：FUN_41981f18
// 地址：0x41981f18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41981f18(int param_1,int param_2,int param_3)

{
  return *(undefined4 *)
          (*(int *)(param_1 + 0x18) + (*(int *)(param_1 + 0x10) * param_2 + param_3) * 4);
}

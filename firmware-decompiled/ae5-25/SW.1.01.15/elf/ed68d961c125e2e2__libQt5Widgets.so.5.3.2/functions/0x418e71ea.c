// 功能：功能未能确认；函数体调用了 FUN_41876bf8、FUN_418dc242。
// 名称：FUN_418e71ea
// 地址：0x418e71ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418e71ea(int param_1)

{
  int iVar1;

  FUN_41876bf8(param_1 + 0x1bc);
  for (iVar1 = param_1 + 0x1b4; param_1 + 0xe4 != iVar1; iVar1 = iVar1 + -0x34) {
    FUN_418dc242(iVar1 + -0x10);
    FUN_41876bf8(iVar1 + -0x30);
  }
  iVar1 = param_1 + 0xa8;
  while (iVar1 != param_1 + 0x28) {
    iVar1 = iVar1 + -0x20;
    FUN_418e716e(iVar1);
  }
  return param_1;
}

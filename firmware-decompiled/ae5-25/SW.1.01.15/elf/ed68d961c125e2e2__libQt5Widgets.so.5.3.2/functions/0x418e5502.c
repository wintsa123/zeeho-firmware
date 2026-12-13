// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：FUN_418e5502
// 地址：0x418e5502
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418e5502(int param_1)

{
  int iVar1;

  iVar1 = FUN_418dc2e8(param_1 + 0x3c8);
  if (iVar1 == 0) {
    FUN_418e70e0(param_1 + 0x3c8);
    FUN_418e4c1a(param_1 + 0x1d0);
  }
  return iVar1 == 0;
}

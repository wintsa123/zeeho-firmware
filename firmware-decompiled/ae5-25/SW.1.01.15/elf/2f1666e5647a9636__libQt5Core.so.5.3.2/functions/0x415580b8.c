// 功能：功能未能确认；可见对 QString::QString 的调用。
// 名称：FUN_415580b8
// 地址：0x415580b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415580b8(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    QString::QString();
  }
  else {
    FUN_41502f58();
  }
  return param_1;
}

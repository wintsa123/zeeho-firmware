// 功能：功能未能确认；可见对 QString::replace 的调用。
// 名称：FUN_415642d8
// 地址：0x415642d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415642d8(QString *param_1)

{
  undefined *local_c;

  local_c = &DAT_4167f4bc;
  QString::replace(param_1,0x25,&local_c,1,param_1);
  FUN_414d7bdc(&local_c);
  return;
}

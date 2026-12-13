// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// 名称：FUN_415983ac
// 地址：0x415983ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415983ac(undefined4 param_1,undefined4 param_2)

{
  undefined1 *local_18;
  undefined4 local_14;

  local_18 = QListData::shared_null;
  local_14 = param_2;
  local_14 = QString::fromLatin1_helper("lib",3);
  FUN_414dc9cc(&local_18,&local_14);
  FUN_414e5ca0(param_1,&local_18);
  FUN_414d7bdc(&local_14);
  FUN_414dac86(&local_18);
  return param_1;
}

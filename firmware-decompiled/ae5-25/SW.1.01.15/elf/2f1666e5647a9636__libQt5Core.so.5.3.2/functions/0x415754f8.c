// 功能：功能未能确认；可见调用方 QLoggingCategory::~QLoggingCategory。
// 名称：FUN_415754f8
// 地址：0x415754f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415754f8(int param_1,undefined4 param_2)

{
  undefined4 local_1c [2];
  undefined1 auStack_14 [8];

  local_1c[0] = param_2;
  FUN_414de02c(auStack_14,param_1);
  FUN_41575ea6(param_1 + 0x14,local_1c);
  FUN_41574c94(auStack_14);
  return;
}

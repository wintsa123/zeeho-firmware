// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00019f94
// 地址：0x19f94
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00019f94(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00019d38();
  return;
}

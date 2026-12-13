// 功能：功能未能确认；可见对 raise 的调用。
// 名称：FUN_00013d44
// 地址：0x13d44
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00013d44(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00013ae8();
  return;
}

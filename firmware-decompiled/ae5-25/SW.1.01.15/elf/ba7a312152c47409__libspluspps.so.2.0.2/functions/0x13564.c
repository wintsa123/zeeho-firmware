// 功能：功能未能确认；可见调用方 std::vector::~vector。
// 名称：FUN_00013564
// 地址：0x13564
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

void FUN_00013564(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1);
  return;
}

// 功能：将 param_1 写入 DAT_00162e60。
// 名称：rfcomm_set_required_security_level
// 地址：0x6c984
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void rfcomm_set_required_security_level(undefined4 param_1)

{
  DAT_00162e60 = param_1;
  return;
}

// 功能：功能未能确认；可见调用方 aws_client_bootstrap_new_socket_channel。
// 名称：FUN_00455930
// 地址：0x455930
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00455930(int param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) || (param_1 == 1)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

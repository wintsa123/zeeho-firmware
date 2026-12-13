// 功能：功能未能确认；可见函数指针操作。
// 名称：aws_http_proxy_negotiator_get_retry_directive
// 地址：0x44b24c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_proxy_negotiator_get_retry_directive(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 0x10) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 0x10))(param_1);
  }
  return uVar1;
}

// 功能：功能未能确认；可见对 aws_string_destroy 的调用。
// 名称：aws_host_address_clean_up
// 地址：0x45ca26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_host_address_clean_up(void *param_1)

{
  if (*(int *)((int)param_1 + 8) != 0) {
    aws_string_destroy(*(undefined4 *)((int)param_1 + 8));
  }
  if (*(int *)((int)param_1 + 4) != 0) {
    aws_string_destroy(*(undefined4 *)((int)param_1 + 4));
  }
  memset(param_1,0,0x28);
  return;
}

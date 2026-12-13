// 功能：功能未能确认；可见对 get_random_bytes 的调用。
// 名称：get_random_bytes_arch
// 地址：0xc0569634
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_random_bytes_arch(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  get_random_bytes();
  return;
}

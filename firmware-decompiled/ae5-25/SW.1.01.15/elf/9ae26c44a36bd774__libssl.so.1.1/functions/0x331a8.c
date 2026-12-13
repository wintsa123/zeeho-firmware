// 功能：功能未能确认；可见函数指针操作。
// 名称：SSL_set_hostflags
// 地址：0x331a8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_hostflags(int param_1)

{
  (*(code *)&LAB_00021b0c)(*(undefined4 *)(param_1 + 0x90));
  return;
}

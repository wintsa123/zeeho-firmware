// 功能：功能未能确认；可见函数指针操作。
// 名称：SSL_add1_host
// 地址：0x3319c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_add1_host(int param_1,undefined4 param_2)

{
  (*(code *)&LAB_00020d94)(*(undefined4 *)(param_1 + 0x90),param_2,0);
  return;
}

// 功能：功能未能确认；可见函数指针操作。
// 名称：SSL_get0_peername
// 地址：0x331b0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_get0_peername(int param_1)

{
  (*(code *)&LAB_00021368)(*(undefined4 *)(param_1 + 0x90));
  return;
}

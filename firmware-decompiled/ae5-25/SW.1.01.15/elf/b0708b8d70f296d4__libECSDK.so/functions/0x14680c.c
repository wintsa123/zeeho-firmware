// 功能：功能未能确认；可见函数指针操作。
// 名称：outsig_init
// 地址：0x14680c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void outsig_init(void)

{
  (*(code *)&LAB_000e9050)(&pipefd);
  return;
}

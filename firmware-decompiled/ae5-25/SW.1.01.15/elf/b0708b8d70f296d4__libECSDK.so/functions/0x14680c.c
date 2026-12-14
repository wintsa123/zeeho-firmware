// 功能：实现 outsig_init：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_000e9050。
// 名称：outsig_init
// 地址：0x14680c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void outsig_init(void)

{
  (*(code *)&LAB_000e9050)(&pipefd);
  return;
}

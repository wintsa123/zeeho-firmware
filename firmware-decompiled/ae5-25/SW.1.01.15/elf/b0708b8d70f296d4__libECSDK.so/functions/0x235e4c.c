// 功能：实现 __aeabi_atexit：初始化全局对象并登记析构回调；操作全局量 LAB_000dfb84。
// 名称：__aeabi_atexit
// 地址：0x235e4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __aeabi_atexit(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_000dfb84)(param_2,param_1);
  return;
}

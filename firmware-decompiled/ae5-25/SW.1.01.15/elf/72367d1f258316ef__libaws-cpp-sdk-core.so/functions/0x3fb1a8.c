// 功能：受运行环境检查保护的 pthread_once 包装：先调用 FUN_003faf00 检查能力，失败返回 -1，否则调用 pthread_once(param_1,param_2)。
// 名称：FUN_003fb1a8
// 地址：0x3fb1a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003fb1a8(pthread_once_t *param_1,__init_routine *param_2)

{
  int iVar1;

  iVar1 = FUN_003faf00();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = pthread_once(param_1,param_2);
  }
  return iVar1;
}

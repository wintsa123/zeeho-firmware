// 功能：将调用转交给 pthread_setname_np。
// 名称：FUN_0056cf24
// 地址：0x56cf24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0056cf24(pthread_t param_1,char *param_2)

{
  pthread_setname_np(param_1,param_2);
  return;
}

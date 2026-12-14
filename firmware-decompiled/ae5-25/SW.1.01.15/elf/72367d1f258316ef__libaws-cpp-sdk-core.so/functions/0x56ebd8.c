// 功能：增加系统环境对象引用计数：对对象偏移+4处的引用计数调用 aws_ref_count_acquire，并返回同一对象指针。
// 名称：aws_system_environment_acquire
// 地址：0x56ebd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_system_environment_acquire(int param_1)

{
  aws_ref_count_acquire(param_1 + 4);
  return param_1;
}

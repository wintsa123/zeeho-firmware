// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::thread,std::thread>
// 地址：0x21a060
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::thread, std::thread>(std::thread*, std::thread&&) */

void std::_Construct<std::thread,std::thread>(thread *param_1,thread *param_2)

{
  thread *ptVar1;
  thread *this;

  ptVar1 = forward<std::thread>((type *)param_2);
  this = operator_new(4,param_1);
  thread::thread(this,ptVar1);
  return;
}

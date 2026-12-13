// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x218e26
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::thread, std::allocator<std::thread> >::_S_relocate(std::thread*, std::thread*,
   std::thread*, std::allocator<std::thread>&) */

undefined4
std::vector<std::thread,std::allocator<std::thread>>::_S_relocate
          (thread *param_1,thread *param_2,thread *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}

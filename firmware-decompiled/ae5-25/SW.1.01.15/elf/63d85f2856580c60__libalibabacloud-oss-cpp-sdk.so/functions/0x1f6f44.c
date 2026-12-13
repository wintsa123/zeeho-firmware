// 功能：功能未能确认；可见对 DataMemoryBarrier、allocator 的调用。
// 名称：FUN_001f6f44
// 地址：0x1f6f44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001f6f44(string *param_1,int param_2)

{
  int iVar1;
  allocator aaStack_18 [4];
  allocator aaStack_14 [8];

  DataMemoryBarrier(0x1b);
  if (((DAT_0027c894 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0027c894), iVar1 != 0)) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)&DAT_0027c864,"NONE",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)&DAT_0027c87c,"GZIP",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    __cxa_guard_release(&DAT_0027c894);
    __aeabi_atexit(0,0x1f6f15,&DAT_0027c080);
  }
  std::__cxx11::string::string(param_1,(string *)(&DAT_0027c864 + param_2 * 0x18));
  return param_1;
}

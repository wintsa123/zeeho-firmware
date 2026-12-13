// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：FUN_001bbc46
// 地址：0x1bbc46
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bbc46(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  string asStack_24 [24];
  allocator aaStack_c [4];

  uVar1 = param_2[1];
  *param_1 = *param_2;
  *(char *)(param_1 + 1) = (char)uVar1;
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_24,"ConstIterator to Iterator should never be allowed.",aaStack_c);
                    /* WARNING: Subroutine does not return */
  FUN_001bbfa6(asStack_24);
}

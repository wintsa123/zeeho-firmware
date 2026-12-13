// 功能：功能未能确认；可见对 max_size 的调用。
// 名称：FUN_003f5aac
// 地址：0x3f5aac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f5aac(void)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::
          max_size();
  return uVar1;
}

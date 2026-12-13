// 功能：功能未能确认；可见对 testing::internal::GetArgvs_abi_cxx11_、size 的调用。
// 名称：FUN_000a60cc
// 地址：0xa60cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool FUN_000a60cc(void)

{
  int iVar1;
  internal aiStack_1c [16];

  testing::internal::GetArgvs_abi_cxx11_(aiStack_1c);
  iVar1 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aiStack_1c
                    );
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aiStack_1c);
  return iVar1 != 0;
}

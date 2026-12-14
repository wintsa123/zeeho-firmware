// 功能：将 std::string 字符迭代器适配为 std::find 辅助接口。
// 名称：FUN_000b8c28
// 地址：0xb8c28
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000b8c28(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 local_1c [4];

  local_1c[0] = param_1;
  std::__iterator_category<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
            ((__normal_iterator *)local_1c);
  uVar1 = FUN_000b8cda(local_1c[0],param_2,param_3);
  return uVar1;
}

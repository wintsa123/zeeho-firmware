// 功能：字符区间 find_if 入口：对 normal_iterator 取迭代器类别后转调 FUN_0034ccec，在 [begin,end) 内寻找首个满足谓词的字符并返回其迭代器。
// 名称：FUN_0034cab6
// 地址：0x34cab6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0034cab6(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 local_1c [4];

  local_1c[0] = param_1;
  std::__iterator_category<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
            ((__normal_iterator *)local_1c);
  uVar1 = FUN_0034ccec(local_1c[0],param_2,param_3);
  return uVar1;
}

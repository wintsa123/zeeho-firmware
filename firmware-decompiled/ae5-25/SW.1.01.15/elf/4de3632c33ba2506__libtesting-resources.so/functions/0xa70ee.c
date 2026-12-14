// 功能：过滤模式分组谓词：对字符串区间调用 FUN_000b7b20 判断其是否为正/负过滤项。
// 名称：FUN_000a70ee
// 地址：0xa70ee
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a70ee(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = std::__cxx11::string::begin();
  uVar2 = std::__cxx11::string::end();
  uVar1 = FUN_000b7b20(uVar1,uVar2);
  return uVar1;
}

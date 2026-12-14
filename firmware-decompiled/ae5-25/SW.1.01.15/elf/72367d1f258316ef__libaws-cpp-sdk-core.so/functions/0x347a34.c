// 功能：字符迭代器适配辅助：把首个迭代器值与谓词指针保存到局部结构并调用 FUN_00347a50，再进入 find_if 实现。
// 名称：FUN_00347a34
// 地址：0x347a34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00347a34(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;

  local_10[0] = param_2;
  local_c = param_1;
  FUN_00347a1e(local_10);
  return local_c;
}

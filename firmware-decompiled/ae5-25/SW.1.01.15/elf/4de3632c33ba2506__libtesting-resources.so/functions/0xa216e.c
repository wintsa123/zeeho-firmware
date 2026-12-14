// 功能：辅助布尔判定：以局部零值地址调用 FUN_000a2140 并返回比较结果，供静态初始化保护使用。
// 名称：FUN_000a216e
// 地址：0xa216e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined1 FUN_000a216e(void)

{
  undefined1 local_d;
  undefined4 local_c;

  local_c = 0;
  FUN_000a2140(&local_c,&local_d);
  return local_d;
}

// 功能：将单字符值构造为字符串查找所需的临时对象，供 std::find 辅助使用。
// 名称：FUN_000b8c04
// 地址：0xb8c04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b8c04(undefined1 param_1)

{
  undefined1 local_1c [8];
  undefined1 auStack_14 [4];

  local_1c[0] = param_1;
  FUN_000b8ca8(local_1c);
  FUN_000b8cbe(auStack_14);
  return;
}

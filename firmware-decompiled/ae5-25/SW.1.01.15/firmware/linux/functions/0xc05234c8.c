// 功能：把 16 位值写入用户空间地址，基于 __put_user_2 实现并返回错误码。
// 名称：put_ushort
// 地址：0xc05234c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_ushort(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_84 [128];

  __put_user_2(param_1,*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 8) + -1,param_2);
  return;
}

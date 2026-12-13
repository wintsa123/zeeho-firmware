// 功能：功能未能确认；可见对 __put_user_4 的调用。
// 名称：put_int
// 地址：0xc05234e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_int(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_84 [128];

  __put_user_4(param_1,*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 8) + -1,param_2);
  return;
}

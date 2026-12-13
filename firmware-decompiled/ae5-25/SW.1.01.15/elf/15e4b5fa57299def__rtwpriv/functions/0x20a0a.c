// 功能：读取并返回 param_1 偏移 param_2 处的字段。
// 名称：FUN_00020a0a
// 地址：0x20a0a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined1 FUN_00020a0a(int param_1,int param_2)

{
  return *(undefined1 *)(param_1 + param_2);
}

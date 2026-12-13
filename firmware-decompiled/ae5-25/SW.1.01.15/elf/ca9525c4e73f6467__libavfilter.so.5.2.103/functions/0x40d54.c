// 功能：将 0 写入 param_1 偏移 0x30 处的字段。
// 名称：FUN_00040d54
// 地址：0x40d54
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00040d54(int param_1)

{
  *(undefined1 *)(param_1 + 0x30) = 0;
  return;
}

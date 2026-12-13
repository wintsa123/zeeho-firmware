// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：FUN_00072bc8
// 地址：0x72bc8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00072bc8(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}

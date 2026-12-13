// 功能：读取并返回 param_1 偏移 0xa8 处的字段。
// 名称：FUN_00019838
// 地址：0x19838
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00019838(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa8);
}

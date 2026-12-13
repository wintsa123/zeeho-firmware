// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：FUN_001af5c4
// 地址：0x1af5c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001af5c4(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}

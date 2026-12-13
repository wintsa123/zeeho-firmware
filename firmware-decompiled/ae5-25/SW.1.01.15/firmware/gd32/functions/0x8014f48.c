// 功能：从查询结果中提取高、低两字节，按高字节在前的顺序写回缓冲区。
// 名称：FUN_08014f48
// 地址：0x8014f48
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08014f48(undefined1 *param_1)

{
  undefined2 uVar1;

  uVar1 = FUN_080395f4();
  *param_1 = (char)((ushort)uVar1 >> 8);
  param_1[1] = (char)uVar1;
  return 0;
}

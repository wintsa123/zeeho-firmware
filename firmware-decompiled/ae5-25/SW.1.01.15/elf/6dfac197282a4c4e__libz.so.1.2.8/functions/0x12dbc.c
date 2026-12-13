// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x1c 处的操作。
// 名称：deflateSetHeader
// 地址：0x12dbc
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 deflateSetHeader(int param_1,undefined4 param_2)

{
  int iVar1;

  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x1c), iVar1 == 0)) ||
     (*(int *)(iVar1 + 0x18) != 2)) {
    return 0xfffffffe;
  }
  *(undefined4 *)(iVar1 + 0x1c) = param_2;
  return 0;
}

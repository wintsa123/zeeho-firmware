// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe8 处的操作。
// 名称：XML_SetEncoding
// 地址：0x1714c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

bool XML_SetEncoding(int param_1,int param_2)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x1e0) & 0xfffffffd) == 1) {
    return false;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
    return true;
  }
  iVar1 = FUN_00013b30(param_1 + 0x1a0);
  *(int *)(param_1 + 0xe8) = iVar1;
  return iVar1 != 0;
}

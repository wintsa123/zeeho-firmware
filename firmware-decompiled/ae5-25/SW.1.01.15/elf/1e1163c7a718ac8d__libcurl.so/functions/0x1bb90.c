// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：FUN_0001bb90
// 地址：0x1bb90
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001bb90(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  FUN_0001baf8();
  FUN_00019818(iVar1 + 0x98);
  (*DAT_00075874)(iVar1);
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

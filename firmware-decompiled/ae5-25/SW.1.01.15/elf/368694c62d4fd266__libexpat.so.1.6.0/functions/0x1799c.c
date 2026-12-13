// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x168 处的操作。
// 名称：XML_SetBase
// 地址：0x1799c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

bool XML_SetBase(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x168) = 0;
    return true;
  }
  iVar1 = FUN_00013b30(*(int *)(param_1 + 0x164) + 0x50);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x168) = iVar1;
  }
  return iVar1 != 0;
}

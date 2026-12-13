// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x58 处的操作。
// 名称：FT_Activate_Size
// 地址：0x1970c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Activate_Size(int *param_1)

{
  int iVar1;

  if (((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) || (*(int *)(iVar1 + 0x60) == 0))
  {
    return 6;
  }
  *(int **)(iVar1 + 0x58) = param_1;
  return 0;
}

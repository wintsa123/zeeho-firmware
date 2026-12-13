// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：FUN_00019f48
// 地址：0x19f48
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00019f48(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    FUN_00019e58(param_1 + 0xc,iVar1,5,param_2);
    FUN_00023bac(iVar1 + 0x1d8);
    FUN_00023bac(iVar1 + 0x1e8);
    (*DAT_00075874)(iVar1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

// 功能：功能未能确认；调用 FUN_ram_02de8492。
// 名称：FUN_ram_02de8576
// 地址：0x2de8576
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de8576(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;

  iVar1 = FUN_ram_02de8492();
  *param_2 = iVar1;
  if (iVar1 == -1) {
    return 0x12;
  }
  if (*(char *)(param_1 + 0x368) == '\x01') {
    *param_4 = 1;
  }
  return 0;
}

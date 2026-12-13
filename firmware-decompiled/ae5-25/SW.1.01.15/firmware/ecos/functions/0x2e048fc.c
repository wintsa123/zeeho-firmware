// 功能：功能未能确认。
// 名称：FUN_ram_02e048fc
// 地址：0x2e048fc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e048fc(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x128);
  *param_2 = iVar1;
  if (iVar1 == 0) {
    return 0xffffffe8;
  }
  return 0;
}

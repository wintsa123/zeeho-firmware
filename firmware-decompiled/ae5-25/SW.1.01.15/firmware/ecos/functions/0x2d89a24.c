// 功能：功能未能确认；调用 FUN_ram_02d10b6c、FUN_ram_02d89950。
// 名称：FUN_ram_02d89a24
// 地址：0x2d89a24
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d89a24(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0xbc) + 0xc) + -0xd8;
  FUN_ram_02d10b6c(param_3,0,0x30);
  FUN_ram_02d89950(iVar1,*(undefined1 *)(param_2 + iVar1 + 0x130),param_3);
  return;
}

// 功能：功能未能确认；检查 iVar1 == 1；调用 0x801c030、0x801df50、0x801c03c；调用方含 0x801b4f8。
// 名称：FUN_0804537c
// 地址：0x804537c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804537c(void)

{
  int iVar1;

  iVar1 = FUN_0801c030();
  if (iVar1 == 1) {
    FUN_0801df50(0,1);
  }
  iVar1 = FUN_0801c03c();
  if (iVar1 == 1) {
    FUN_0801df50(1);
  }
  iVar1 = FUN_0801b9c0();
  if (iVar1 == 1) {
    FUN_0801df50(2,1);
    FUN_08020e20(0x1d);
  }
  else if (iVar1 == 2) {
    FUN_0801df50(2,0);
  }
  iVar1 = FUN_0801b8ac();
  if (iVar1 == 1) {
    FUN_0801df50(3,1);
  }
  else if (iVar1 == 2) {
    FUN_0801df50(3,0);
  }
  return;
}

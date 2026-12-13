// 功能：功能未能确认；检查 iVar1 == 0；调用 0x801b63c、0x801b5f4。
// 名称：FUN_0801d61e
// 地址：0x801d61e
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0801d61e(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0801b63c();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_0801b5f4();
    iVar1 = FUN_0801b63c();
    iVar1 = (iVar2 * 100) / iVar1;
  }
  return iVar1;
}

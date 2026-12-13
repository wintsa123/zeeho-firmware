// 功能：功能未能确认；检查 iVar1 != 0；调用 0x80157c0。
// 名称：FUN_0801433c
// 地址：0x801433c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801433c(undefined1 *param_1)

{
  int iVar1;

  iVar1 = FUN_080157c0();
  if (iVar1 != 0) {
    *param_1 = 0;
  }
  return;
}

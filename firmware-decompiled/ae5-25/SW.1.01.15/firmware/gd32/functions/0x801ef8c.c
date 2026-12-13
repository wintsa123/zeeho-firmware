// 功能：功能未能确认；检查 uVar1 与掩码 0x7f 按位与的结果是否为零。
// 名称：FUN_0801ef8c
// 地址：0x801ef8c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ef8c(void)

{
  uint uVar1;

  uVar1 = FUN_0803b540(10);
  if ((uVar1 & 0x7f) != 0) {
    FUN_0803b578(10,0x80);
  }
  return;
}

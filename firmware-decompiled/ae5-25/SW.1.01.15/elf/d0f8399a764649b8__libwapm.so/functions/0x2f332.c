// 功能：功能未能确认；检查 param_1 与掩码 0xff80 按位与的结果是否为零。
// 名称：FUN_0002f332
// 地址：0x2f332
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int FUN_0002f332(uint param_1)

{
  int iVar1;

  if ((int)param_1 < 1) {
    param_1 = ~param_1;
  }
  if ((param_1 & 0xff80) == 0) {
    iVar1 = 8;
  }
  else {
    iVar1 = 0;
  }
  if ((param_1 << iVar1 & 0xf800) == 0) {
    iVar1 = iVar1 + 4;
  }
  if ((param_1 << iVar1 & 0xe000) == 0) {
    iVar1 = iVar1 + 2;
  }
  if ((param_1 << iVar1 & 0xc000) == 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

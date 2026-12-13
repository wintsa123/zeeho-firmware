// 功能：功能未能确认；检查 param_1 与掩码 2 按位与的结果是否为零。
// 名称：Efuse_CalculateWordCnts
// 地址：0x62296
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint Efuse_CalculateWordCnts(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 ^ 1) & 1;
  if ((param_1 & 2) == 0) {
    uVar1 = uVar1 + 1;
  }
  if ((param_1 & 4) == 0) {
    uVar1 = uVar1 + 1;
  }
  if ((param_1 & 8) == 0) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}

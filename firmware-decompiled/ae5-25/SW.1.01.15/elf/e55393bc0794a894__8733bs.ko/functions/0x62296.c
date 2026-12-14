// 功能：实现 Efuse_CalculateWordCnts：处理相关业务逻辑；根据条件分支处理，返回处理结果。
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

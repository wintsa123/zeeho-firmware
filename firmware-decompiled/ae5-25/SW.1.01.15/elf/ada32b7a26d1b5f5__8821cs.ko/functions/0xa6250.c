// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// 名称：PHY_CalculateBitShift
// 地址：0xa6250
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint PHY_CalculateBitShift(uint param_1)

{
  uint uVar1;

  if ((param_1 & 1) == 0) {
    uVar1 = 1;
    while ((param_1 >> (uVar1 & 0xff) & 1) == 0) {
      uVar1 = uVar1 + 1;
      if (uVar1 == 0x20) {
        return 0x20;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

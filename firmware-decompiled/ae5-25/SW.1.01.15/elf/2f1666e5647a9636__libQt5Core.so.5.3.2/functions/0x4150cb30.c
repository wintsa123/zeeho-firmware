// 功能：功能未能确认；检查条件 param_1 < 0x110000。
// 名称：digitValue
// 地址：0x4150cb30
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::digitValue(unsigned int) */

int QChar::digitValue(uint param_1)

{
  int iVar1;

  if (param_1 < 0x110000) {
    iVar1 = FUN_4150c068();
    iVar1 = (int)(*(char *)(iVar1 + 3) >> 3);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

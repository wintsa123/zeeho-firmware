// 功能：功能未能确认；可见对 qt_int_sqrt 的调用。
// 名称：qt_int_sqrt
// 地址：0x414d9d20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_int_sqrt(unsigned int) */

uint qt_int_sqrt(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 < 0x3fffffff) {
    for (uVar4 = 1; uVar4 <= param_1; uVar4 = uVar4 << 2) {
    }
    uVar2 = 0;
    while (uVar4 != 1) {
      uVar4 = uVar4 >> 2;
      uVar3 = uVar2 + uVar4;
      uVar2 = uVar2 >> 1;
      if (uVar3 <= param_1) {
        uVar2 = uVar2 + uVar4;
        param_1 = param_1 - uVar3;
      }
    }
  }
  else {
    iVar1 = qt_int_sqrt(param_1 >> 2);
    uVar2 = iVar1 * 2 + 1;
    if (param_1 < uVar2 * uVar2) {
      uVar2 = iVar1 * 2;
    }
  }
  return uVar2;
}

// 功能：QChar：检查是否具有 Mirrored。
// 名称：hasMirrored
// 地址：0x4150cc80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::hasMirrored(unsigned int) */

undefined4 QChar::hasMirrored(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 < 0x110000) {
    iVar1 = FUN_4150c068();
    uVar2 = 0;
    if (*(short *)(iVar1 + 4) != 0) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

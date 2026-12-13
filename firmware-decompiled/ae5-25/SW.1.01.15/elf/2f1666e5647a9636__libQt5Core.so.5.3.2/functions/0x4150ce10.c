// 功能：功能未能确认；函数体调用了 FUN_4150c068。
// 名称：toCaseFolded
// 地址：0x4150ce10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::toCaseFolded(unsigned int) */

uint QChar::toCaseFolded(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;

  if (0x10ffff < param_1) {
    return param_1;
  }
  uVar3 = FUN_4150c068(param_1,param_1);
  uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
  iVar2 = (int)*(short *)((int)uVar3 + 0xc);
  if ((int)((uint)*(byte *)((int)uVar3 + 0xe) << 0x1c) < 0) {
    if (*(short *)(&DAT_416216e4 + iVar2 * 2) == 1) {
      uVar1 = (uint)*(ushort *)(&DAT_416216e6 + iVar2 * 2);
    }
  }
  else {
    uVar1 = uVar1 + iVar2;
  }
  return uVar1;
}

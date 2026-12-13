// 功能：功能未能确认；检查条件 param_1 < 0x110000。
// 名称：toUpper
// 地址：0x4150cda0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::toUpper(unsigned int) */

uint QChar::toUpper(uint param_1)

{
  int iVar1;
  undefined8 uVar2;

  if (param_1 < 0x110000) {
    uVar2 = FUN_4150c068();
    param_1 = (uint)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)*(short *)((int)uVar2 + 8);
    if ((int)((uint)*(byte *)((int)uVar2 + 0xe) << 0x1e) < 0) {
      if (*(short *)(&DAT_416216e4 + iVar1 * 2) == 1) {
        param_1 = (uint)*(ushort *)(&DAT_416216e6 + iVar1 * 2);
      }
    }
    else {
      param_1 = param_1 + iVar1;
    }
  }
  return param_1;
}

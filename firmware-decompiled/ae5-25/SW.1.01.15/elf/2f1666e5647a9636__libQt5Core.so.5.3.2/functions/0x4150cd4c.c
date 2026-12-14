// 功能：实现 unicodeVersion：处理相关业务逻辑；调用 QChar::unicodeVersion、FUN_4150c068，根据条件分支处理，返回处理结果。
// 名称：unicodeVersion
// 地址：0x4150cd4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::unicodeVersion(unsigned int) */

byte QChar::unicodeVersion(uint param_1)

{
  byte bVar1;
  int iVar2;

  if (param_1 < 0x110000) {
    iVar2 = FUN_4150c068();
    bVar1 = *(byte *)(iVar2 + 0xe) >> 4;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}

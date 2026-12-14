// 功能：实现 wordBreakClass：处理相关业务逻辑；调用 QUnicodeTables::wordBreakClass、FUN_4150c068，返回处理结果。
// 名称：wordBreakClass
// 地址：0x4150ca20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnicodeTables::wordBreakClass(unsigned int) */

byte QUnicodeTables::wordBreakClass(uint param_1)

{
  int iVar1;

  iVar1 = FUN_4150c068(param_1);
  return *(byte *)(iVar1 + 0x10) >> 4;
}

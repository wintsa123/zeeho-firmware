// 功能：Unicode 转 8 位字符：遍历 UNK_c081e266 处 256 项翻译表返回匹配索引，失败返回 -1。
// 名称：conv_uni_to_8bit
// 地址：0xc055eb7c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint conv_uni_to_8bit(uint param_1)

{
  uint uVar1;
  ushort *puVar2;

  puVar2 = (ushort *)&UNK_c081e266;
  uVar1 = 0;
  while( true ) {
    puVar2 = puVar2 + 1;
    if ((*puVar2 == param_1) || (((uint)*puVar2 == (uVar1 | 0xf000) && (param_1 == uVar1)))) break;
    uVar1 = uVar1 + 1;
    if (uVar1 == 0x100) {
      return 0xffffffff;
    }
  }
  return uVar1;
}

// 功能：实现 des_setparity：处理相关业务逻辑；操作全局量 DAT_41e48bcc，包含循环遍历。
// 名称：des_setparity
// 地址：0x41e21788
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void des_setparity(char *__key)

{
  byte *pbVar1;
  byte *pbVar2;

  pbVar1 = (byte *)__key;
  do {
    pbVar2 = pbVar1 + 1;
    *pbVar1 = (&DAT_41e48bcc)[*pbVar1 & 0x7f];
    pbVar1 = pbVar2;
  } while (pbVar2 != (byte *)(__key + 8));
  return;
}

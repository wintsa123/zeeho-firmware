// 功能：功能未能确认；可见函数指针操作。
// 名称：skcipher_setkey_ablkcipher
// 地址：0xc0508014
// 组件：Linux
// 反编译器：Ghidra 12.2

void skcipher_setkey_ablkcipher(int param_1)

{
  uint *puVar1;

  puVar1 = *(uint **)(param_1 + 0x80);
  *puVar1 = 0;
  *puVar1 = *(uint *)(param_1 + 0x40) & 0xfff00;
  (*(code *)puVar1[1])(puVar1[4]);
  *(uint *)(param_1 + 0x40) = *puVar1 & 0xfff00000 | *(uint *)(param_1 + 0x40);
  return;
}

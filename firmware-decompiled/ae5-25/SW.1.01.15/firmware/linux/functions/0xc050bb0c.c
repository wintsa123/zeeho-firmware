// 功能：功能未能确认；可见函数指针操作。
// 名称：crypto_cbc_setkey
// 地址：0xc050bb0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_cbc_setkey(uint *param_1)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)param_1[0x10];
  uVar2 = *puVar1;
  *puVar1 = uVar2 & 0xfff000ff;
  *puVar1 = *param_1 & 0xfff00 | uVar2 & 0xfff000ff;
  (*(code *)puVar1[1])(puVar1);
  *param_1 = *puVar1 & 0xfff00000 | *param_1;
  return;
}

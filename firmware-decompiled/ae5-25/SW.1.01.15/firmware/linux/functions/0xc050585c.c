// 功能：crypto_xor 原地异或：按 4 字节字、再按字节把 param_2 缓冲区异或到 param_1 中，共处理 param_3 字节。
// 名称：crypto_xor
// 地址：0xc050585c
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_xor(uint *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;

  if (3 < param_3) {
    iVar4 = (param_3 - 4 & 0xfffffffc) + 4;
    puVar3 = (uint *)((int)param_1 + iVar4);
    puVar2 = param_2;
    do {
      puVar1 = param_1 + 1;
      *param_1 = *param_1 ^ *puVar2;
      param_1 = puVar1;
      puVar2 = puVar2 + 1;
    } while (puVar1 != puVar3);
    param_3 = param_3 & 3;
    param_2 = (uint *)((int)param_2 + iVar4);
    param_1 = puVar3;
  }
  if (param_3 != 0) {
    puVar2 = param_2;
    do {
      puVar3 = (uint *)((int)puVar2 + 1);
      *(byte *)param_1 = (byte)*puVar2 ^ (byte)*param_1;
      puVar2 = puVar3;
      param_1 = (uint *)((int)param_1 + 1);
    } while (puVar3 != (uint *)((int)param_2 + param_3));
  }
  return;
}

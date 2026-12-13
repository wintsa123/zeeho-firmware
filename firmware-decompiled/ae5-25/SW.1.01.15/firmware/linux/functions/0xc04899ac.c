// 功能：功能未能确认。
// 名称：__frontswap_test
// 地址：0xc04899ac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __frontswap_test(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x8c) != 0) {
    uVar1 = param_2 & ~((int)param_2 >> 0x20);
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x8c) + ((int)uVar1 >> 5) * 4) >> (param_2 & 0x1f) & 1;
  }
  return uVar1;
}

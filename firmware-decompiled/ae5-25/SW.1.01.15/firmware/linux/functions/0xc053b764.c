// 功能：查找 last_bit。
// 名称：find_last_bit
// 地址：0xc053b764
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_last_bit(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;

  if (param_2 != 0) {
    uVar1 = param_2 - 1U >> 5;
    uVar3 = 0xffffffff >> (-param_2 & 0x1fU);
    puVar4 = (uint *)(param_1 + uVar1 * 4);
    do {
      uVar2 = *puVar4 & uVar3;
      uVar3 = 0xffffffff;
      if (uVar2 != 0) {
        return (0x1f - LZCOUNT(uVar2)) + uVar1 * 0x20;
      }
      bVar5 = uVar1 != 0;
      uVar1 = uVar1 - 1;
      puVar4 = puVar4 + -1;
    } while (bVar5);
  }
  return param_2;
}

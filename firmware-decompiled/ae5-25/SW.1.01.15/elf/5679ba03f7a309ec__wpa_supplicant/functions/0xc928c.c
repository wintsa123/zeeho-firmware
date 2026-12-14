// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xd4c、0xd48、0x19c。
// 名称：FUN_000c928c
// 地址：0xc928c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000c928c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = 0;
  for (iVar3 = 0; iVar3 < (int)(uint)*(ushort *)(param_1 + 0xd4c); iVar3 = iVar3 + 1) {
    if (*(int *)(*(int *)(param_1 + 0xd48) + iVar3 * 0x19c + 4) != 0) {
      uVar2 = *(uint *)(*(int *)(param_1 + 0xd48) + iVar3 * 0x19c);
      if (uVar2 < 2) {
        uVar1 = uVar1 | 1;
      }
      else if (uVar2 == 2) {
        uVar1 = uVar1 | 2;
      }
      else if (uVar2 == 3) {
        uVar1 = uVar1 | 4;
      }
      else if (uVar2 == 4) {
        uVar1 = 7;
      }
    }
  }
  return uVar1;
}

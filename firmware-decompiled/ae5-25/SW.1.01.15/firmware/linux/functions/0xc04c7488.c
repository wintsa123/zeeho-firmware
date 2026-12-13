// 功能：功能未能确认；可见循环处理逻辑。
// 名称：collect_sigign_sigcatch
// 地址：0xc04c7488
// 组件：Linux
// 反编译器：Ghidra 12.2

void collect_sigign_sigcatch(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar1 = 0;
  iVar3 = *(int *)(param_1 + 0x33c) + 0x18;
  do {
    while( true ) {
      uVar4 = uVar1 >> 5;
      if (*(int *)(iVar3 + -0x14) != 1) break;
      uVar2 = uVar1 & 0x1f;
      uVar1 = uVar1 + 1;
      iVar3 = iVar3 + 0x14;
      *(uint *)(param_2 + uVar4 * 4) = 1 << uVar2 | *(uint *)(param_2 + uVar4 * 4);
      if (uVar1 == 0x40) {
        return;
      }
    }
    if (*(int *)(iVar3 + -0x14) != 0) {
      *(uint *)(param_3 + uVar4 * 4) = 1 << (uVar1 & 0x1f) | *(uint *)(param_3 + uVar4 * 4);
    }
    uVar1 = uVar1 + 1;
    iVar3 = iVar3 + 0x14;
  } while (uVar1 != 0x40);
  return;
}

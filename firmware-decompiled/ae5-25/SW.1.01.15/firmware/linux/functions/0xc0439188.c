// 功能：初始化 rt_rq。
// 名称：init_rt_rq
// 地址：0xc0439188
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_rt_rq(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = param_1 + 0x10;
  uVar1 = 0;
  do {
    iVar4 = (int)uVar1 >> 5;
    uVar3 = uVar1 & 0x1f;
    uVar1 = uVar1 + 1;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 4) = iVar2;
    iVar2 = iVar2 + 8;
    *(uint *)(param_1 + iVar4 * 4) = *(uint *)(param_1 + iVar4 * 4) & ~(1 << uVar3);
  } while (uVar1 != 100);
  *(undefined4 *)(param_1 + 0x348) = 0;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  *(undefined4 *)(param_1 + 0x350) = 0;
  *(undefined4 *)(param_1 + 0x354) = 0;
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(undefined4 *)(param_1 + 0x340) = 0;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x10;
  return;
}

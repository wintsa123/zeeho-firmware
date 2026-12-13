// 功能：查找 exception。
// 名称：find_exception
// 地址：0xc064fde8
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_exception(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_14 [8];

  iVar6 = *(int *)(param_1 + 0x30);
  if (iVar6 != 0) {
    iVar1 = __do_once_start(0xc084d0d0,auStack_14);
    if (iVar1 != 0) {
      get_random_bytes(&DAT_c0802420,4);
      __do_once_done(0xc084d0d0,&DAT_c082fbd0,auStack_14);
    }
    uVar2 = (param_2 + 0xdeadbef3U ^ 0x90430855) + 0xe7bd537e;
    uVar5 = (uVar2 ^ 0xdeadbef3) - (uVar2 >> 7 | uVar2 * 0x2000000);
    uVar4 = (uVar5 ^ 0x90430855) - (uVar5 >> 0x10 | uVar5 * 0x10000);
    uVar2 = (uVar2 ^ uVar4) - (uVar4 >> 0x1c | uVar4 * 0x10);
    uVar2 = (uVar5 ^ uVar2) - (uVar2 >> 0x12 | uVar2 * 0x4000);
    for (piVar3 = *(int **)(iVar6 + (((uVar4 ^ uVar2) - (uVar2 >> 8 | uVar2 * 0x1000000)) *
                                     0x61c88647 >> 0x15) * 4); piVar3 != (int *)0x0;
        piVar3 = (int *)*piVar3) {
      if (piVar3[2] == param_2) {
        return (int)piVar3;
      }
    }
  }
  return 0;
}

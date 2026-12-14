// 功能：为 bio 的每个 bvec 分配单页：按给定 gfp 标志逐段 __alloc_pages_nodemask，失败时回退释放已分配的页并返回 -ENOMEM。
// 名称：bio_alloc_pages
// 地址：0xc0517174
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bio_alloc_pages(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar2 = *(int **)(param_1 + 0x58);
  if (*(short *)(param_1 + 0x50) != 0) {
    iVar4 = 0;
    do {
      iVar1 = __alloc_pages_nodemask(param_2,0,&DAT_c0834478);
      iVar4 = iVar4 + 1;
      *piVar2 = iVar1;
      if (iVar1 == 0) {
        piVar3 = piVar2 + -3;
        if (*(int **)(param_1 + 0x58) <= piVar2 + -3) {
          do {
            piVar2 = piVar3 + -3;
            __free_pages(*piVar3,0);
            piVar3 = piVar2;
          } while (*(int **)(param_1 + 0x58) <= piVar2);
        }
        return 0xfffffff4;
      }
      piVar2 = piVar2 + 3;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x50));
  }
  return 0;
}

// 功能：递减 bio 引用计数并在最后一个引用时释放：带 BIO_REFFED 标志时原子递减 bi_remaining（或引用计数），未带标志直接释放，计数归零调用 bio_free。
// 名称：bio_put
// 地址：0xc0517dfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_put(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if ((int)((uint)*(ushort *)(param_1 + 0x10) << 0x17) < 0) {
    if (*(int *)(param_1 + 0x54) == 0) {
                    /* WARNING: Subroutine does not return */
      bvec_free_part_0();
    }
    piVar3 = (int *)(param_1 + 0x54);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      return;
    }
  }
  bio_free();
  return;
}

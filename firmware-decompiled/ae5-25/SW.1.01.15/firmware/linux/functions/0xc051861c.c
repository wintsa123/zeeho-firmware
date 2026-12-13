// 功能：功能未能确认；可见对 bvec_free_part_0、HintPreloadData 的调用。
// 名称：bio_map_kern_endio
// 地址：0xc051861c
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_map_kern_endio(int param_1)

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

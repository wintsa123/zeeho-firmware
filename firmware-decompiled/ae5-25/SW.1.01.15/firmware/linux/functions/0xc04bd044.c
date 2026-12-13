// 功能：功能未能确认；可见对 put_aio_ring_file、HintPreloadData 的调用。
// 名称：aio_free_ring
// 地址：0xc04bd044
// 组件：Linux
// 反编译器：Ghidra 12.2

void aio_free_ring(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  put_aio_ring_file();
  iVar4 = *(int *)(param_1 + 0x58);
  iVar3 = *(int *)(param_1 + 0x5c);
  if (0 < iVar3) {
    iVar6 = 0;
    do {
      iVar2 = *(int *)(iVar4 + iVar6 * 4);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar4 + iVar6 * 4) = 0;
        if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
          iVar2 = *(int *)(iVar2 + 0x14) + -1;
        }
        piVar5 = (int *)(iVar2 + 0x10);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          iVar3 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          __put_page();
        }
        iVar4 = *(int *)(param_1 + 0x58);
        iVar3 = *(int *)(param_1 + 0x5c);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  if ((iVar4 != 0) && (iVar4 != param_1 + 0xa4)) {
    kfree(iVar4);
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}

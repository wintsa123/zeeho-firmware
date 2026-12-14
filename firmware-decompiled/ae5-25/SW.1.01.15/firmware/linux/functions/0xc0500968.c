// 功能：keyring GC 选择迭代器：检查 key 标志（0x21）与过期时间，符合清除条件的 key 增加引用计数并返回真，将其加入待释放列表。
// 名称：keyring_gc_select_iterator
// 地址：0xc0500968
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 keyring_gc_select_iterator(uint param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  piVar2 = (int *)(param_1 & 0xfffffffc);
  if ((piVar2[0x11] & 0x21U) == 0) {
    iVar3 = *param_2;
    iVar4 = piVar2[10];
    bVar5 = iVar3 == iVar4;
    iVar1 = iVar3 - iVar4;
    if (iVar3 >= iVar4) {
      bVar5 = iVar4 == 0;
      iVar1 = iVar4;
    }
    if (bVar5 || iVar1 < 0 != (iVar3 < iVar4 && SBORROW4(iVar3,iVar4))) {
      if (piVar2 == (int *)0x0) {
        return 1;
      }
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar5 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar5);
      *piVar2 = *piVar2 + 1;
      return 1;
    }
  }
  return 0;
}

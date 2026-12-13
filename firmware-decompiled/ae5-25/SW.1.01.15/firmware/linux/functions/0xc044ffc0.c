// 功能：功能未能确认；可见对 ihold、HintPreloadData 的调用。
// 名称：get_futex_key_refs
// 地址：0xc044ffc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_futex_key_refs(int param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;

  if (*(int *)(param_1 + 4) != 0) {
    uVar2 = *(uint *)(param_1 + 8) & 3;
    if (uVar2 == 1) {
      ihold();
      return;
    }
    if (uVar2 == 2) {
      piVar3 = (int *)(*(int *)(param_1 + 4) + 0x2c);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      return;
    }
  }
  return;
}

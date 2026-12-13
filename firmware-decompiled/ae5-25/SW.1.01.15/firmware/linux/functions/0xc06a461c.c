// 功能：功能未能确认；可见对 icmpv6_send、HintPreloadData 的调用。
// 名称：ip6_link_failure
// 地址：0xc06a461c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_link_failure(int param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;

  icmpv6_send(param_1,1,3,0);
  uVar2 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if (uVar2 != 0) {
    if (*(int *)(uVar2 + 0x90) << 7 < 0) {
      piVar3 = (int *)(uVar2 + 0x40);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      uStack_14 = 0;
      puStack_10 = &DAT_c082e2c8;
      uStack_c = 0;
      __ip6_del_rt(uVar2,&uStack_14);
      return;
    }
    if ((*(int *)(uVar2 + 0x58) != 0) && (*(int *)(uVar2 + 0x90) << 0xf < 0)) {
      *(undefined4 *)(*(int *)(uVar2 + 0x58) + 0x14) = 0xffffffff;
    }
  }
  return;
}

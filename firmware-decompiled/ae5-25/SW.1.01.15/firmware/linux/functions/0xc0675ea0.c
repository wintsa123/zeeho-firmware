// 功能：功能未能确认；可见对 arp_create、HintPreloadData 的调用。
// 名称：arp_send_dst.part.0
// 地址：0xc0675ea0
// 组件：Linux
// 反编译器：Ghidra 12.2

void arp_send_dst_part_0(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int in_stack_00000010;

  iVar2 = arp_create();
  if (iVar2 == 0) {
    return;
  }
  if (in_stack_00000010 != 0) {
    piVar3 = (int *)(in_stack_00000010 + 0x40);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  *(int *)(iVar2 + 0x48) = in_stack_00000010;
  arp_xmit();
  return;
}

// 功能：功能未能确认；可见对 ipv6_get_ifaddr、HintPreloadData 的调用。
// 名称：ndisc_send_rs
// 地址：0xc06ab180
// 组件：Linux
// 反编译器：Ghidra 12.2

void ndisc_send_rs(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  code *pcVar9;

  cVar7 = *(char *)(param_1 + 0x17f);
  if ((cVar7 != '\0') && (iVar2 = ipv6_get_ifaddr(&DAT_c082e2c8,param_2,param_1,1), iVar2 != 0)) {
    if ((*(uint *)(iVar2 + 0x24) & 4) != 0) {
      cVar7 = '\0';
    }
    piVar4 = (int *)(iVar2 + 0x1c);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      inet6_ifa_finish_destroy();
    }
    if (cVar7 != '\0') {
      if (*(short *)(param_1 + 0x154) == 0x20) {
        iVar2 = 2;
      }
      else {
        iVar2 = 0;
      }
      uVar8 = *(byte *)(param_1 + 0x17f) + 9 + iVar2 & 0xfffffff8;
      if ((*(int *)(param_1 + 0x138) != 0) &&
         (pcVar9 = *(code **)(*(int *)(param_1 + 0x138) + 0xc), pcVar9 != (code *)0x0)) {
        iVar2 = (*pcVar9)(param_1,0x85,0,0,0);
        uVar8 = uVar8 + iVar2;
      }
      iVar2 = ndisc_alloc_skb(param_1,uVar8 + 8);
      if (iVar2 == 0) {
        return;
      }
      puVar3 = (undefined4 *)skb_put(iVar2,8);
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined1 *)puVar3 = 0x85;
      if (*(short *)(*(int *)(iVar2 + 0x14) + 0x154) == 0x20) {
        uVar6 = 2;
      }
      else {
        uVar6 = 0;
      }
      __ndisc_fill_addr_option
                (iVar2,1,*(undefined4 *)(param_1 + 0x1d8),
                 *(undefined1 *)(*(int *)(iVar2 + 0x14) + 0x17f),uVar6);
      iVar5 = *(int *)(*(int *)(iVar2 + 0x14) + 0x138);
      if ((iVar5 != 0) && (pcVar9 = *(code **)(iVar5 + 0x10), pcVar9 != (code *)0x0)) {
        (*pcVar9)(*(int *)(iVar2 + 0x14),iVar2,0x85,0);
      }
      goto LAB_c06ab1ae;
    }
  }
  iVar2 = ndisc_alloc_skb(param_1,8);
  if (iVar2 == 0) {
    return;
  }
  puVar3 = (undefined4 *)skb_put(iVar2,8);
  *puVar3 = 0;
  puVar3[1] = 0;
  *(undefined1 *)puVar3 = 0x85;
LAB_c06ab1ae:
  ndisc_send_skb(iVar2,param_3,param_2);
  return;
}

// 功能：功能未能确认；可见对 ipv6_get_lladdr、ndisc_alloc_skb 的调用。
// 名称：ndisc_send_ns
// 地址：0xc06aaf98
// 组件：Linux
// 反编译器：Ghidra 12.2

void ndisc_send_ns(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  int aiStack_40 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  cVar1 = *(char *)(param_1 + 0x17f);
  if (param_4 == (int *)0x0) {
    iVar2 = ipv6_get_lladdr(param_1,aiStack_40,0x44);
    param_4 = aiStack_40;
    if (iVar2 != 0) {
      return;
    }
  }
  if (cVar1 == '\0' || ((*param_4 == 0 && param_4[1] == 0) && param_4[2] == 0) && param_4[3] == 0) {
    iVar2 = ndisc_alloc_skb(param_1,0x18);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)skb_put(iVar2,0x18);
      uStack_30 = *param_2;
      uStack_2c = param_2[1];
      uStack_28 = param_2[2];
      uStack_24 = param_2[3];
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined1 *)puVar3 = 0x87;
      puVar3[2] = uStack_30;
      puVar3[3] = uStack_2c;
      puVar3[4] = uStack_28;
      puVar3[5] = uStack_24;
LAB_c06ab00c:
      ndisc_send_skb(iVar2,param_3,param_4);
      return;
    }
  }
  else {
    if (*(short *)(param_1 + 0x154) == 0x20) {
      iVar2 = 2;
    }
    else {
      iVar2 = 0;
    }
    uVar6 = *(byte *)(param_1 + 0x17f) + 9 + iVar2 & 0xfffffff8;
    if ((*(int *)(param_1 + 0x138) != 0) &&
       (pcVar7 = *(code **)(*(int *)(param_1 + 0x138) + 0xc), pcVar7 != (code *)0x0)) {
      iVar2 = (*pcVar7)(param_1,0x87,0,0,0);
      uVar6 = uVar6 + iVar2;
    }
    iVar2 = ndisc_alloc_skb(param_1,uVar6 + 0x18);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)skb_put(iVar2,0x18);
      uStack_30 = *param_2;
      uStack_2c = param_2[1];
      uStack_28 = param_2[2];
      uStack_24 = param_2[3];
      *puVar3 = 0;
      puVar3[1] = 0;
      *(undefined1 *)puVar3 = 0x87;
      puVar3[2] = uStack_30;
      puVar3[3] = uStack_2c;
      puVar3[4] = uStack_28;
      puVar3[5] = uStack_24;
      if (*(short *)(*(int *)(iVar2 + 0x14) + 0x154) == 0x20) {
        uVar5 = 2;
      }
      else {
        uVar5 = 0;
      }
      __ndisc_fill_addr_option
                (iVar2,1,*(undefined4 *)(param_1 + 0x1d8),
                 *(undefined1 *)(*(int *)(iVar2 + 0x14) + 0x17f),uVar5);
      iVar4 = *(int *)(*(int *)(iVar2 + 0x14) + 0x138);
      if ((iVar4 != 0) && (pcVar7 = *(code **)(iVar4 + 0x10), pcVar7 != (code *)0x0)) {
        (*pcVar7)(*(int *)(iVar2 + 0x14),iVar2,0x87,0);
      }
      goto LAB_c06ab00c;
    }
  }
  return;
}

// 功能：计算 skb 发送时可用特性：从设备 features/vlan_features 取基础集合，再结合协议类型、VLAN/隧道封装和硬件能力逐层收窄掩码，作为分段和校验和 offload 的依据。
// 名称：netif_skb_features
// 地址：0xc0628654
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 netif_skb_features(int param_1)

{
  short sVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined1 auStack_24 [8];

  iVar4 = *(int *)(param_1 + 0xa0);
  iVar2 = *(int *)(param_1 + 0x14);
  uVar6 = *(uint *)(iVar2 + 0x88);
  uVar7 = *(uint *)(iVar2 + 0x8c);
  if (*(short *)(iVar4 + 2) == 0) {
    bVar3 = *(byte *)(param_1 + 0x66);
joined_r0xc06287bc:
    bVar3 = bVar3 & 1;
joined_r0xc06287aa:
    if (bVar3 != 0) {
LAB_c062875a:
      uVar6 = uVar6 & *(uint *)(iVar2 + 0xa8);
      uVar7 = uVar7 & *(uint *)(iVar2 + 0xac);
    }
  }
  else {
    if (*(ushort *)(iVar2 + 0x41c) < *(ushort *)(iVar4 + 4)) {
      bVar3 = *(byte *)(param_1 + 0x66);
      uVar6 = uVar6 & 0xffff;
      goto joined_r0xc06287bc;
    }
    if (-1 < (int)((uint)*(ushort *)(iVar4 + 6) << 0x12)) {
      uVar6 = uVar6 & ~*(uint *)(iVar2 + 0xb8);
      uVar7 = uVar7 & ~*(uint *)(iVar2 + 0xbc);
    }
    bVar3 = *(byte *)(param_1 + 0x66);
    if ((*(ushort *)(iVar4 + 6) & 1) == 0) goto joined_r0xc06287bc;
    bVar3 = bVar3 & 1;
    if (bVar3 != 0) {
      if (-1 < (int)((uint)*(ushort *)
                            (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x90) + 6) <<
                    0x19)) goto LAB_c06287a4;
      goto LAB_c062875a;
    }
    if (-1 < (int)((uint)*(ushort *)
                          (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 6) << 0x19
                  )) {
LAB_c06287a4:
      uVar6 = uVar6 & 0xffefffff;
      goto joined_r0xc06287aa;
    }
  }
  if ((((*(ushort *)(param_1 + 0x7e) & 0x1000) == 0) && (*(short *)(param_1 + 0x94) != 0x81)) &&
     (*(short *)(param_1 + 0x94) != -0x5778)) {
    pcVar8 = *(code **)(*(int *)(iVar2 + 0x130) + 0x14);
    if (pcVar8 == (code *)0x0) goto LAB_c06286d8;
LAB_c06286cc:
    uVar9 = (*pcVar8)(param_1,iVar2,uVar6,uVar7);
    uVar6 = uVar6 & (uint)uVar9;
    uVar7 = uVar7 & (uint)((ulonglong)uVar9 >> 0x20);
  }
  else {
    uVar5 = *(uint *)(iVar2 + 0xa0) | 0x80;
    if (((uVar5 ^ uVar6) & 8) != 0) {
      if ((uVar6 & 8) == 0) {
        uVar5 = *(uint *)(iVar2 + 0xa0) | 0x92;
      }
      else {
        uVar6 = uVar6 | 0x12;
      }
    }
    uVar6 = uVar5 & uVar6;
    uVar7 = (*(uint *)(iVar2 + 0xa4) | 0x400) & uVar7;
    pcVar8 = *(code **)(*(int *)(iVar2 + 0x130) + 0x14);
    if (pcVar8 != (code *)0x0) goto LAB_c06286cc;
    sVar1 = *(short *)(param_1 + 0x94);
    if ((*(ushort *)(param_1 + 0x7e) & 0x1000) == 0) {
      if ((sVar1 == 0x81) || (sVar1 == -0x5778)) {
        uVar5 = *(uint *)(param_1 + 0x54);
        if ((0x11 < uVar5 - *(int *)(param_1 + 0x58)) ||
           ((0x11 < uVar5 &&
            (iVar2 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x12) - uVar5), iVar2 != 0
            )))) {
          sVar1 = *(short *)(*(int *)(param_1 + 0xa8) + 0x10);
          goto LAB_c06287c8;
        }
      }
    }
    else {
LAB_c06287c8:
      if ((sVar1 == 0x81) || (sVar1 == -0x5778)) {
        uVar6 = uVar6 & 0xe9;
        uVar7 = uVar7 & 0x400;
      }
    }
  }
LAB_c06286d8:
  iVar2 = skb_network_protocol(param_1,auStack_24);
  if ((*(byte *)(param_1 + 0x65) & 3) == 0) goto LAB_c0628712;
  if (iVar2 == 0x689) {
    uVar5 = uVar7 & 1;
LAB_c062877c:
    if (uVar5 != 0) goto LAB_c0628712;
  }
  else {
    if ((uVar6 & 8) != 0) goto LAB_c0628712;
    if (iVar2 != 8) {
      if (iVar2 != 0xdd86) {
        uVar6 = uVar6 & 0xffe5;
        goto LAB_c0628712;
      }
      uVar5 = (uVar6 & 0x1f) >> 4;
      goto LAB_c062877c;
    }
    if ((int)(uVar6 << 0x1e) < 0) goto LAB_c0628712;
  }
  uVar6 = uVar6 & 0xffe5;
LAB_c0628712:
  return CONCAT44(uVar7,uVar6);
}

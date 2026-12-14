// 功能：从 NAPI frag 缓冲接收报文：取出 napi->skb，调整 head/data_len 并确保以太网头线性，调用 dev_gro_receive 进行聚合，按结果合并、上送或复用 skb，无法复用则返回丢弃码 4。
// 名称：napi_gro_frags
// 地址：0xc062795c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint napi_gro_frags(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  iVar5 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(short *)(iVar5 + 0x9a) =
       (short)*(undefined4 *)(iVar5 + 0xa8) - (short)*(undefined4 *)(iVar5 + 0xa4);
  uVar3 = skb_gro_reset_offset(iVar5);
  if (*(uint *)(iVar5 + 0x1c) < 0xe) {
    uVar4 = *(uint *)(iVar5 + 0x54);
    if ((0xd < uVar4 - *(int *)(iVar5 + 0x58)) ||
       ((0xd < uVar4 &&
        (iVar6 = __pskb_pull_tail(uVar3,(*(int *)(iVar5 + 0x58) + 0xe) - uVar4), iVar6 != 0)))) {
      iVar6 = *(int *)(iVar5 + 0xa8);
      *(undefined4 *)(iVar5 + 0x18) = 0;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      if (iVar6 != 0) goto LAB_c0627996;
    }
    iVar6 = net_ratelimit();
    if (iVar6 != 0) {
      printk(&DAT_c07843bc,"napi_frags_skb",*(undefined4 *)(param_1 + 0x18));
    }
    napi_reuse_skb(param_1,iVar5);
    uVar4 = 4;
  }
  else {
    iVar6 = *(int *)(iVar5 + 0xa8);
    gro_pull_from_frag0(uVar3,0xe);
    *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + 0xe;
    *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + -0xe;
LAB_c0627996:
    uVar4 = *(int *)(iVar5 + 0x54) - 0xe;
    *(uint *)(iVar5 + 0x54) = uVar4;
    if (uVar4 < *(uint *)(iVar5 + 0x58)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0627a50);
      (*pcVar1)();
    }
    *(int *)(iVar5 + 0xa8) = *(int *)(iVar5 + 0xa8) + 0xe;
    *(undefined2 *)(iVar5 + 0x94) = *(undefined2 *)(iVar6 + 0xc);
    if (iVar5 == 0) {
      return 4;
    }
    uVar4 = dev_gro_receive(param_1,iVar5);
    if (uVar4 < 4) {
      if (uVar4 < 2) {
        if (uVar4 == 1) {
          if ((*(byte *)(iVar5 + 0x32) & 0xc0) != 0x80) goto LAB_c06279e6;
          napi_skb_free_stolen_head(iVar5);
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        *(int *)(iVar5 + 0xa8) = *(int *)(iVar5 + 0xa8) + -0xe;
        *(int *)(iVar5 + 0x54) = *(int *)(iVar5 + 0x54) + 0xe;
        uVar2 = eth_type_trans(iVar5,*(undefined4 *)(iVar5 + 0x14));
        bVar7 = uVar4 != 3;
        if (bVar7) {
          uVar4 = 2;
        }
        *(undefined2 *)(iVar5 + 0x94) = uVar2;
        if ((!bVar7) && (iVar5 = netif_receive_skb_internal(iVar5), iVar5 != 0)) {
          return 4;
        }
      }
    }
    else if (uVar4 == 4) {
LAB_c06279e6:
      napi_reuse_skb(param_1,iVar5);
      return uVar4;
    }
  }
  return uVar4;
}

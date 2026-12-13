// 功能：功能未能确认；可见对 __raw_v6_lookup_constprop_0、skb_copy_bits 的调用。
// 名称：raw6_local_deliver
// 地址：0xc06afbe0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw6_local_deliver(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte abStack_28 [8];

  uVar4 = param_2 & 0xff;
  uVar2 = 0;
  if (*(int *)(uVar4 * 4 + -0x3f7b13d0) != 0) {
    if (*(int *)(uVar4 * 4 + -0x3f7b13d0) == 0x54) {
      uVar2 = 0;
    }
    else {
      if ((*(int *)(uVar4 * 4 + -0x3f7b13d0) == 0) ||
         (iVar1 = *(int *)(uVar4 * 4 + -0x3f7b13d0) + -0x54, iVar1 == 0)) {
        return 0;
      }
      iVar6 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
      iVar7 = iVar6 + 8;
      iVar6 = iVar6 + 0x18;
      iVar1 = __raw_v6_lookup_constprop_0
                        (iVar1,param_2 & 0xffff,iVar6,iVar7,*(undefined4 *)(param_1 + 0x18));
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        do {
          if (param_2 == 0x3a) {
            pbVar5 = (byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
            iVar3 = (int)pbVar5 - *(int *)(param_1 + 0xa8);
            if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar3 < 4) {
              if (param_1 != 0) {
                iVar3 = skb_copy_bits(param_1,iVar3,abStack_28,4);
                pbVar5 = abStack_28;
                if (-1 < iVar3) goto LAB_c06afca6;
              }
            }
            else if (pbVar5 != (byte *)0x0) {
LAB_c06afca6:
              if (-1 < (int)((*(uint *)(iVar1 + (uint)(*pbVar5 >> 5) * 4 + 0x268) >>
                             (*pbVar5 & 0x1f)) << 0x1f)) goto LAB_c06afc4a;
            }
          }
          else {
LAB_c06afc4a:
            iVar3 = skb_clone(param_1,0x2080020);
            if (iVar3 != 0) {
              rawv6_rcv(iVar1,iVar3);
            }
          }
          iVar1 = *(int *)(iVar1 + 0x54);
          if (iVar1 != 0) {
            iVar1 = iVar1 + -0x54;
          }
          iVar1 = __raw_v6_lookup_constprop_0
                            (iVar1,param_2 & 0xffff,iVar6,iVar7,*(undefined4 *)(param_1 + 0x18));
        } while (iVar1 != 0);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}

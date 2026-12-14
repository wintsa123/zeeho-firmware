// 功能：本地构造IPv6错误上报：__alloc_skb分配错误skb，填写sock_extended_err与原始报文信息并sock_queue_err_skb入队。
// 名称：ipv6_local_error
// 地址：0xc06b8c78
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_local_error(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  iVar7 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar7 = *(int *)(param_1 + 0x1c8);
  }
  if (((int)((uint)*(byte *)(iVar7 + 0x3e) << 0x1f) < 0) &&
     (iVar7 = __alloc_skb(0x28,0x2080020,0,0xffffffff), iVar7 != 0)) {
    *(undefined2 *)(iVar7 + 0x94) = 0xdd86;
    skb_put(iVar7,0x28);
    iVar8 = *(int *)(iVar7 + 0xa4);
    uVar10 = *(int *)(iVar7 + 0xa8) - iVar8;
    *(short *)(iVar7 + 0x98) = (short)uVar10;
    uVar4 = *(undefined4 *)(param_3 + 0x24);
    uVar5 = *(undefined4 *)(param_3 + 0x28);
    uVar6 = *(undefined4 *)(param_3 + 0x2c);
    iVar9 = iVar8 + (uVar10 & 0xffff);
    *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(iVar9 + 0x1c) = uVar4;
    *(undefined4 *)(iVar9 + 0x20) = uVar5;
    *(undefined4 *)(iVar9 + 0x24) = uVar6;
    *(undefined4 *)(iVar8 + (uVar10 & 0xffff)) = 0x60;
    iVar8 = *(int *)(iVar7 + 0x9c);
    *(undefined4 *)(iVar7 + 0x30) = param_2;
    sVar3 = (short)*(undefined4 *)(iVar7 + 0xa4);
    *(undefined4 *)(iVar7 + 0x3c) = 0;
    uVar10 = *(int *)(iVar7 + 0x54) - (iVar8 - *(int *)(iVar7 + 0xa8));
    *(undefined4 *)(iVar7 + 0x38) = param_4;
    *(short *)(iVar7 + 0x40) =
         (short)(undefined4 *)(iVar9 + 0x18) - (*(short *)(iVar7 + 0x98) + sVar3);
    *(undefined4 *)(iVar7 + 0x34) = 1;
    uVar2 = *(undefined2 *)(param_3 + 0x44);
    *(uint *)(iVar7 + 0x54) = uVar10;
    *(undefined2 *)(iVar7 + 0x42) = uVar2;
    if (uVar10 < *(uint *)(iVar7 + 0x58)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06b8d52);
      (*pcVar1)();
    }
    *(int *)(iVar7 + 0xa8) = iVar8;
    *(short *)(iVar7 + 0x96) = (short)iVar8 - sVar3;
    iVar8 = sock_queue_err_skb(param_1,iVar7);
    if (iVar8 != 0) {
      kfree_skb(iVar7);
      return;
    }
  }
  return;
}

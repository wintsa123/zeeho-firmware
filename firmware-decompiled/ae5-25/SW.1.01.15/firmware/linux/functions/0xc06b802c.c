// 功能：在skb中压入非分片类IPv6扩展头：逐个调用ipv6_push_exthdr写入逐跳、目的与路由选项并更新next header。
// 名称：ipv6_push_nfrag_opts
// 地址：0xc06b802c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_push_nfrag_opts(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;

  puVar7 = *(undefined4 **)(param_2 + 0x14);
  if (puVar7 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)skb_push(param_1,(*(byte *)((int)puVar7 + 1) + 1) * 8);
    uVar2 = *puVar7;
    puVar1[1] = puVar7[1];
    *puVar1 = uVar2;
    iVar6 = (*(byte *)((int)puVar7 + 1) >> 1) - 1;
    if (3 < *(byte *)((int)puVar7 + 1)) {
      mmiocpy(puVar1 + 2,puVar7 + 6,iVar6 * 0x10);
    }
    puVar4 = (undefined4 *)*param_4;
    uVar2 = puVar4[1];
    uVar3 = puVar4[2];
    uVar5 = puVar4[3];
    puVar1[iVar6 * 4 + 2] = *puVar4;
    puVar1[iVar6 * 4 + 3] = uVar2;
    puVar1[iVar6 * 4 + 4] = uVar3;
    puVar1[iVar6 * 4 + 5] = uVar5;
    *param_4 = puVar7 + 2;
    *(undefined1 *)puVar1 = *param_3;
    *param_3 = 0x2b;
    if (*(int *)(param_2 + 0x10) != 0) {
      ipv6_push_exthdr(param_1,param_3,0x3c);
    }
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    return;
  }
  ipv6_push_exthdr(param_1,param_3,0);
  return;
}

// 功能：功能未能确认；可见对 ip6_finish_output、__local_bh_enable_ip 的调用。
// 名称：ip6_output
// 地址：0xc069b97c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_output(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_38 [40];

  iVar2 = *(int *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 200);
  if (*(int *)(iVar2 + 0x11c) == 0) {
    uVar1 = ip6_finish_output(param_1,param_2,param_3);
    return uVar1;
  }
  if (iVar2 != 0) {
    *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
    iVar2 = *(int *)(iVar2 + 0x160);
    uVar3 = *(uint *)(iVar2 + 0x70);
    *(uint *)(iVar2 + 0x70) = uVar3 + 1;
    *(uint *)(iVar2 + 0x74) = *(int *)(iVar2 + 0x74) + (uint)(0xfffffffe < uVar3);
    __local_bh_enable_ip(0xc069b9f0,0x200);
  }
  *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
  iVar2 = *(int *)(param_1 + 0xfc);
  uVar3 = *(uint *)(iVar2 + 0x70);
  *(uint *)(iVar2 + 0x70) = uVar3 + 1;
  *(uint *)(iVar2 + 0x74) = *(int *)(iVar2 + 0x74) + (uint)(0xfffffffe < uVar3);
  __local_bh_enable_ip(0xc069ba1e,0x200);
  kfree_skb(param_3);
  return 0;
}

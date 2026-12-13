// 功能：功能未能确认；可见对 __local_bh_enable_ip、CARRY4 的调用。
// 名称：ip6_forward_finish
// 地址：0xc0698c84
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_forward_finish(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_98 [128];

  uVar3 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
  iVar1 = *(int *)(uVar3 + 200);
  if (iVar1 != 0) {
    *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
    iVar1 = *(int *)(iVar1 + 0x160);
    uVar2 = *(uint *)(iVar1 + 0x20);
    *(uint *)(iVar1 + 0x20) = uVar2 + 1;
    *(uint *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + (uint)(0xfffffffe < uVar2);
    __local_bh_enable_ip(0xc0698c9a,0x200);
  }
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar1 = *(int *)(param_1 + 0xfc);
  uVar2 = *(uint *)(iVar1 + 0x20);
  *(uint *)(iVar1 + 0x20) = uVar2 + 1;
  *(uint *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + (uint)(0xfffffffe < uVar2);
  __local_bh_enable_ip(0xc0698ccc,0x200);
  iVar1 = *(int *)(uVar3 + 200);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x160);
    uVar3 = *(uint *)(param_3 + 0x54);
    uVar2 = *(uint *)(iVar1 + 0x30);
    *(uint *)(iVar1 + 0x30) = uVar2 + uVar3;
    *(uint *)(iVar1 + 0x34) = *(int *)(iVar1 + 0x34) + (uint)CARRY4(uVar2,uVar3);
  }
  iVar1 = *(int *)(param_1 + 0xfc);
  uVar3 = *(uint *)(param_3 + 0x54);
  uVar2 = *(uint *)(iVar1 + 0x30);
  *(uint *)(iVar1 + 0x30) = uVar2 + uVar3;
  *(uint *)(iVar1 + 0x34) = *(int *)(iVar1 + 0x34) + (uint)CARRY4(uVar2,uVar3);
                    /* WARNING: Could not recover jumptable at 0xc0698d3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0x2c))(param_1,param_2,param_3);
  return;
}

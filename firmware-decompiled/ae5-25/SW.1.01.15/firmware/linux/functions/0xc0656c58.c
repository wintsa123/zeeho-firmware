// 功能：IPv4 输出入口：设置报文 owner 与输出标记后经 NF_HOOK 交由 ip_finish_output 实际发送。
// 名称：ip_output
// 地址：0xc0656c58
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_output(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_40 [40];

  uVar3 = *(undefined4 *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0xc);
  *(int *)(((uint)auStack_40 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_40 & 0xffffe000) + 4) + 0x200;
  iVar4 = *(int *)(param_1 + 0xd8);
  uVar2 = *(uint *)(iVar4 + 0x28);
  *(uint *)(iVar4 + 0x28) = uVar2 + 1;
  uVar1 = *(uint *)(iVar4 + 0x30);
  *(uint *)(iVar4 + 0x2c) = *(int *)(iVar4 + 0x2c) + (uint)(0xfffffffe < uVar2);
  uVar2 = *(uint *)(param_3 + 0x54);
  *(uint *)(iVar4 + 0x30) = uVar1 + uVar2;
  *(uint *)(iVar4 + 0x34) = *(int *)(iVar4 + 0x34) + (uint)CARRY4(uVar1,uVar2);
  __local_bh_enable_ip(ip_output,0x200);
  *(undefined4 *)(param_3 + 0x14) = uVar3;
  *(undefined2 *)(param_3 + 0x94) = 8;
  ip_finish_output(param_1,param_2,param_3);
  return;
}

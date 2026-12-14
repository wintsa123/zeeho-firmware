// 功能：IPv6本地上层输出入口：调用__ip6_local_out并经dst_output发送。
// 名称：ip6_local_out
// 地址：0xc06beefc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_local_out(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = __ip6_local_out();
  if (iVar1 == 1) {
                    /* WARNING: Could not recover jumptable at 0xc06bef1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0x2c))(param_1,param_2,param_3);
    return;
  }
  return;
}

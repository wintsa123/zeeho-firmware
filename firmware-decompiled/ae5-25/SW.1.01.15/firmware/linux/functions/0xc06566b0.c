// 功能：本地输出封装：调用 __ip_local_out，若网络层过滤放行则回到 dst_output 发送。
// 名称：ip_local_out
// 地址：0xc06566b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_local_out(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = __ip_local_out();
  if (iVar1 == 1) {
                    /* WARNING: Could not recover jumptable at 0xc06566d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0x2c))(param_1,param_2,param_3);
    return;
  }
  return;
}

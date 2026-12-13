// 功能：功能未能确认；可见对 __acct_update_integrals 的调用。
// 名称：acct_account_cputime
// 地址：0xc045e778
// 组件：Linux
// 反编译器：Ghidra 12.2

void acct_account_cputime(int param_1,undefined4 param_2)

{
  __acct_update_integrals
            (param_1,param_2,*(undefined4 *)(param_1 + 0x260),*(undefined4 *)(param_1 + 0x264),
             *(undefined4 *)(param_1 + 0x268),*(undefined4 *)(param_1 + 0x26c));
  return;
}

// 功能：IPv4套接字接收错误队列消息：转调ip_recv_error从sk_error_queue取错误并拷贝控制信息给用户。
// 名称：inet_recv_error
// 地址：0xc067b1e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 inet_recv_error(int param_1)

{
  undefined4 uVar1;

  if (*(short *)(param_1 + 0x10) == 2) {
    uVar1 = ip_recv_error();
    return uVar1;
  }
  if (*(short *)(param_1 + 0x10) == 10) {
                    /* WARNING: Could not recover jumptable at 0xc067b202. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*_DAT_c084dfc0)();
    return uVar1;
  }
  return 0xffffffea;
}

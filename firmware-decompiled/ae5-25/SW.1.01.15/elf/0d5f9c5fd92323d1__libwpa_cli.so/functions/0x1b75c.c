// 功能：功能未能确认；可见对 select 的调用。
// 名称：eloop_wait_for_read_sock
// 地址：0x1b75c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void eloop_wait_for_read_sock(uint param_1)

{
  __fd_mask *p_Var1;
  int iVar2;
  uint auStack_90 [33];

  if (-1 < (int)param_1) {
    iVar2 = 0;
    p_Var1 = (__fd_mask *)auStack_90;
    do {
      iVar2 = iVar2 + 1;
      *p_Var1 = 0;
      p_Var1 = p_Var1 + 1;
    } while (iVar2 != 0x20);
    auStack_90[(int)param_1 >> 5] = 1 << (param_1 & 0x1f) | auStack_90[(int)param_1 >> 5];
    select(param_1 + 1,(fd_set *)auStack_90,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
  }
  return;
}

// 功能：功能未能确认；可见对 recv 的调用。
// 名称：wpa_ctrl_recv
// 地址：0x18fac
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

size_t wpa_ctrl_recv(int *param_1,void *param_2,size_t *param_3)

{
  size_t sVar1;

  sVar1 = recv(*param_1,param_2,*param_3,0);
  if (-1 < (int)sVar1) {
    *param_3 = sVar1;
    sVar1 = 0;
  }
  return sVar1;
}

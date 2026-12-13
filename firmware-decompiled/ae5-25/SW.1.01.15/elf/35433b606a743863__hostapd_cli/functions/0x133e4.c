// 功能：功能未能确认；可见对 recv 的调用。
// 名称：FUN_000133e4
// 地址：0x133e4
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

size_t FUN_000133e4(int *param_1,void *param_2,size_t *param_3)

{
  size_t sVar1;

  sVar1 = recv(*param_1,param_2,*param_3,0);
  if (-1 < (int)sVar1) {
    *param_3 = sVar1;
    sVar1 = 0;
  }
  return sVar1;
}

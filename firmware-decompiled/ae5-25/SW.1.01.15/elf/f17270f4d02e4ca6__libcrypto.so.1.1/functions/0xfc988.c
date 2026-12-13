// 功能：功能未能确认；可见对 open、ioctl 的调用。
// 名称：FUN_000fc988
// 地址：0xfc988
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined ** FUN_000fc988(void)

{
  int iVar1;
  int local_c;

  if ((DAT_001dc9b0 == 0) && (DAT_001dc9b0 = open("/dev/crypto",2,0), DAT_001dc9b0 < 0)) {
    return (undefined **)0x0;
  }
  local_c = 0;
  iVar1 = ioctl(DAT_001dc9b0,0x8004636a,&local_c);
  if ((iVar1 < 0) || (-1 < local_c << 0x1f)) {
    return (undefined **)0x0;
  }
  return &PTR_s_CRYPTODEV_PKCS_1_RSA_001dbce0;
}

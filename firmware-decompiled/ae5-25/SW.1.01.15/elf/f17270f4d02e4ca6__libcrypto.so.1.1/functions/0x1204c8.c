// 功能：功能未能确认；可见对 gmtime_r 的调用。
// 名称：OPENSSL_gmtime
// 地址：0x1204c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

tm * OPENSSL_gmtime(time_t *param_1,tm *param_2)

{
  tm *ptVar1;

  ptVar1 = gmtime_r(param_1,param_2);
  if (ptVar1 == (tm *)0x0) {
    param_2 = (tm *)0x0;
  }
  return param_2;
}

// 功能：将调用转交给 BN_bin2bn。
// 名称：FUN_000b1394
// 地址：0xb1394
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b1394(uchar *param_1,int param_2)

{
  BN_bin2bn(param_1,param_2,(BIGNUM *)0x0);
  return;
}

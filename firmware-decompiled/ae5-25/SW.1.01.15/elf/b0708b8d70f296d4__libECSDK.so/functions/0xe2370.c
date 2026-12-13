// 功能：通过过程链接表转发对 i2d_PKCS8_PRIV_KEY_INFO 的调用。
// 名称：i2d_PKCS8_PRIV_KEY_INFO
// 地址：0xe2370
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PKCS8_PRIV_KEY_INFO(PKCS8_PRIV_KEY_INFO *a,uchar **out)

{
  int iVar1;

  iVar1 = i2d_PKCS8_PRIV_KEY_INFO(a,out);
  return iVar1;
}

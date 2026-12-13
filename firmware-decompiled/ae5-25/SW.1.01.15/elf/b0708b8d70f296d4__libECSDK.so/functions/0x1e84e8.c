// 功能：功能未能确认；可见函数指针操作。
// 名称：i2d_PKCS8_PRIV_KEY_INFO_fp
// 地址：0x1e84e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_PKCS8_PRIV_KEY_INFO_fp(FILE *fp,PKCS8_PRIV_KEY_INFO *p8inf)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e9fb4)(i2d_PKCS8_PRIV_KEY_INFO,fp,p8inf);
  return iVar1;
}

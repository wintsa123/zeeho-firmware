// 功能：功能未能确认；可见函数指针操作。
// 名称：d2i_DSA_PUBKEY_fp
// 地址：0x1e815c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSA * d2i_DSA_PUBKEY_fp(FILE *fp,DSA **dsa)

{
  DSA *pDVar1;

  pDVar1 = (DSA *)(*(code *)&LAB_000ddcc0)(DSA_new,d2i_DSA_PUBKEY,fp,dsa);
  return pDVar1;
}

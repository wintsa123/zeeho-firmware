// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：CRYPTO_ccm128_tag
// 地址：0x230acc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint CRYPTO_ccm128_tag(byte *param_1,void *param_2,uint param_3)

{
  uint __n;

  __n = ((*param_1 & 0x3f) >> 3) * 2 + 2;
  if (param_3 < __n) {
    __n = 0;
  }
  else {
    memcpy(param_2,param_1 + 0x10,__n);
  }
  return __n;
}

// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：CRYPTO_ccm128_tag
// 地址：0x1197c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t CRYPTO_ccm128_tag(byte *param_1,void *param_2,uint param_3)

{
  int iVar1;
  size_t __n;

  iVar1 = ((*param_1 & 0x3f) >> 3) + 1;
  if (param_3 < (uint)(iVar1 * 2)) {
    __n = 0;
  }
  else {
    __n = iVar1 * 2;
    memcpy(param_2,param_1 + 0x10,__n);
  }
  return __n;
}

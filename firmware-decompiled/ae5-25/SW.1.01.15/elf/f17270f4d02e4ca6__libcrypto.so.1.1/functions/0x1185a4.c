// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：CRYPTO_ccm128_setiv
// 地址：0x1185a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CRYPTO_ccm128_setiv(byte *param_1,void *param_2,uint param_3,uint param_4)

{
  size_t __n;

  __n = 0xe - (*param_1 & 7);
  if (param_3 < __n) {
    return 0xffffffff;
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(uint *)(param_1 + 0xc) =
       param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
       param_4 >> 0x18;
  *param_1 = *param_1 & 0xbf;
  memcpy(param_1 + 1,param_2,__n);
  return 0;
}

// 功能：实现 CRYPTO_ccm128_tag：处理相关业务逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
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

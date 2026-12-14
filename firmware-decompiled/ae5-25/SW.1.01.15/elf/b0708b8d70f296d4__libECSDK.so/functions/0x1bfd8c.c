// 功能：实现 OPENSSL_cleanse：处理相关业务逻辑；操作全局量 DAT_00362848，反编译提示：间接跳转在伪代码中表示为通过 DAT_00362848 的调用。
// 名称：OPENSSL_cleanse
// 地址：0x1bfd8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OPENSSL_cleanse(void *ptr,size_t len)

{
  (*DAT_00362848)(ptr,0,len);
  return;
}

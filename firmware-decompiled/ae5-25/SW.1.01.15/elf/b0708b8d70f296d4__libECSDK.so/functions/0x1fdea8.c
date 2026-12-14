// 功能：实现 EC_GROUP_set_seed：设置、写入或发送数据；调用 CRYPTO_free、CRYPTO_malloc、memcpy，使用字符串 "ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_GROUP_set_seed
// 地址：0x1fdea8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t EC_GROUP_set_seed(EC_GROUP *param_1,uchar *param_2,size_t len)

{
  size_t sVar1;
  void *__dest;

  if (*(void **)(param_1 + 0x3c) != (void *)0x0) {
    CRYPTO_free(*(void **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (param_2 == (uchar *)0x0 || len == 0) {
    sVar1 = 1;
  }
  else {
    __dest = CRYPTO_malloc(len,"ec_lib.c",0x1fa);
    *(void **)(param_1 + 0x3c) = __dest;
    sVar1 = 0;
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_2,len);
      *(size_t *)(param_1 + 0x40) = len;
      return len;
    }
  }
  return sVar1;
}

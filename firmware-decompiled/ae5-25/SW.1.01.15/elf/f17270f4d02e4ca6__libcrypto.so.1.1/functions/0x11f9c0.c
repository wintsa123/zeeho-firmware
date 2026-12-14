// 功能：实现 CRYPTO_128_wrap_pad：处理相关业务逻辑；调用 memmove、memset、CRYPTO_128_wrap，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_128_wrap_pad
// 地址：0x11f9c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
CRYPTO_128_wrap_pad(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,void *param_4,
                   uint param_5,code *param_6)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_20;
  uint local_1c;

  if ((int)param_5 < 1) {
    uVar1 = 0;
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      local_20 = 0xa65959a6;
    }
    else {
      local_20 = *param_2;
    }
    local_1c = param_5 << 0x18 | (param_5 >> 8 & 0xff) << 0x10 | (param_5 >> 0x10 & 0xff) << 8 |
               param_5 >> 0x18;
    uVar2 = param_5 + 7 & 0xfffffff8;
    if (uVar2 == 8) {
      memmove(param_3 + 2,param_4,param_5);
      *param_3 = local_20;
      param_3[1] = local_1c;
      memset((void *)((int)param_3 + param_5 + 8),0,uVar2 - param_5);
      (*param_6)(param_3,param_3,param_1);
      return 0x10;
    }
    memmove(param_3,param_4,param_5);
    memset((void *)((int)param_3 + param_5),0,uVar2 - param_5);
    uVar1 = CRYPTO_128_wrap(param_1,&local_20,param_3,param_3,uVar2,param_6);
  }
  return uVar1;
}

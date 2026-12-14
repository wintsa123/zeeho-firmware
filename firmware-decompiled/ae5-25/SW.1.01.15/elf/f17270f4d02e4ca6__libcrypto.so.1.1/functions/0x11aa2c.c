// 功能：实现 CRYPTO_nistcts128_encrypt：转换、编码或序列化数据；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_nistcts128_encrypt
// 地址：0x11aa2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint CRYPTO_nistcts128_encrypt
               (int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               code *param_6)

{
  void *pvVar1;
  uint uVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (param_3 < 0x10) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_3 & 0xfffffff0;
    (*param_6)(param_1,param_2,uVar2,param_4,param_5,1);
    if ((param_3 & 0xf) != 0) {
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_38 = 0;
      pvVar1 = memcpy(&local_38,(void *)(param_1 + uVar2),param_3 & 0xf);
      (*param_6)(pvVar1,param_2 + (param_3 - 0x10),0x10,param_4,param_5,1);
      return param_3;
    }
  }
  return uVar2;
}

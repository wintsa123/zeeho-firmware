// 功能：实现 CRYPTO_nistcts128_decrypt：处理相关业务逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_nistcts128_decrypt
// 地址：0x11b1dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint CRYPTO_nistcts128_decrypt
               (void *param_1,void *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               code *param_6)

{
  int iVar1;
  void *__src;
  void *__dest;
  uint __n;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (param_3 < 0x10) {
    param_3 = 0;
  }
  else {
    __n = param_3 & 0xf;
    if (__n == 0) {
      (*param_6)();
      return param_3;
    }
    iVar1 = (param_3 - 0x10) - __n;
    __src = param_1;
    __dest = param_2;
    uVar2 = param_3;
    uVar3 = param_4;
    if (iVar1 != 0) {
      __src = (void *)((int)param_1 + iVar1);
      __dest = (void *)((int)param_2 + iVar1);
      (*param_6)(param_1,param_2,iVar1,param_4,param_5,0,param_3,param_4);
    }
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    uStack_34 = uStack_44;
    uStack_2c = uStack_44;
    (*param_6)((int)__src + __n,&local_48,0x10,param_4,&local_38,0,uVar2,uVar3);
    memcpy(&local_48,__src,__n);
    (*param_6)(&local_48,&local_48,0x20,param_4,param_5,0);
    memcpy(__dest,&local_48,__n + 0x10);
  }
  return param_3;
}

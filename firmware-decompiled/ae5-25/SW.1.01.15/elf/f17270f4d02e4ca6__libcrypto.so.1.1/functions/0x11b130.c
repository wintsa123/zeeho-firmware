// 功能：实现 CRYPTO_cts128_decrypt：处理相关业务逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_cts128_decrypt
// 地址：0x11b130
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint CRYPTO_cts128_decrypt
               (int param_1,void *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               code *param_6)

{
  int iVar1;
  int iVar2;
  size_t __n;
  size_t __n_00;
  void *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (param_3 < 0x11) {
    param_3 = 0;
  }
  else {
    __n = param_3 & 0xf;
    if (__n == 0) {
      __n_00 = 0x20;
      __n = 0x10;
    }
    else {
      __n_00 = __n + 0x10;
    }
    iVar1 = (param_3 - 0x10) - __n;
    iVar2 = param_1;
    local_4c = param_2;
    if (iVar1 != 0) {
      iVar2 = param_1 + iVar1;
      local_4c = (void *)((int)param_2 + iVar1);
      (*param_6)(param_1,param_2,iVar1,param_4,param_5,0);
    }
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    uStack_34 = uStack_44;
    uStack_2c = uStack_44;
    (*param_6)(iVar2,&local_48,0x10,param_4,&local_38,0);
    memcpy(&local_48,(void *)(iVar2 + 0x10),__n);
    (*param_6)(&local_48,&local_48,0x20,param_4,param_5,0);
    memcpy(local_4c,&local_48,__n_00);
  }
  return param_3;
}

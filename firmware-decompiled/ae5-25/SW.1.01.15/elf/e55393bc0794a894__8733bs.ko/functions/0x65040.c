// 功能：实现 aes_gcm_ae：处理相关业务逻辑；调用 FUN_00064d1c、FUN_00064f9e、_rtw_memcpy、FUN_00064c24、FUN_00064f0e，根据条件分支处理。
// 名称：aes_gcm_ae
// 地址：0x65040
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
aes_gcm_ae(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];

  iVar1 = FUN_00064d1c(param_1,param_2,auStack_28);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_00064f9e(param_3,param_4,auStack_28,auStack_38);
    if (param_6 != 0) {
      _rtw_memcpy(auStack_58,auStack_38,0x10);
      FUN_00064c24(auStack_58);
      FUN_00064f0e(iVar1,auStack_58,param_5,param_6,param_9);
    }
    FUN_00064e58(auStack_28,param_7,param_8,param_9,param_6,auStack_48);
    FUN_00064f0e(iVar1,auStack_38,auStack_48,0x10,param_10);
    aes_encrypt_deinit(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}

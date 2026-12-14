// 功能：实现 aes_gcm_ad：处理相关业务逻辑；调用 FUN_000655c0、FUN_00065842、_rtw_memcpy、FUN_000654c8、FUN_000657b2，使用字符串 "GCM: Tag mismatch"，根据条件分支处理。
// 名称：aes_gcm_ad
// 地址：0x6595e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
aes_gcm_ad(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];

  iVar1 = FUN_000655c0(param_1,param_2,auStack_28);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_00065842(param_3,param_4,auStack_28,auStack_38);
    if (param_6 != 0) {
      _rtw_memcpy(auStack_68,auStack_38,0x10);
      FUN_000654c8(auStack_68);
      FUN_000657b2(iVar1,auStack_68,param_5,param_6,param_10);
    }
    FUN_000656fc(auStack_28,param_7,param_8,param_5,param_6,auStack_48);
    FUN_000657b2(iVar1,auStack_38,auStack_48,0x10,auStack_58);
    aes_encrypt_deinit(iVar1);
    iVar1 = os_memcmp_const(param_9,auStack_58,0x10);
    uVar2 = 0;
    if (iVar1 != 0) {
      wpa_printf(0,"GCM: Tag mismatch");
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}

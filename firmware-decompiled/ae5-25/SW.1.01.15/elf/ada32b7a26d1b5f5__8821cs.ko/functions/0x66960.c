// 功能：实现 gcmp_decrypt：处理相关业务逻辑；调用 dbg_rtw_malloc、_rtw_memset、FUN_00066850、wpa_hexdump、aes_gcm_ad，使用字符串 "gcmp_decrypt"，根据条件分支处理，读写参数对象字段。
// 名称：gcmp_decrypt
// 地址：0x66960
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int gcmp_decrypt(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                uint param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_58;
  undefined1 auStack_52 [12];
  undefined1 auStack_46 [34];

  if (param_6 < 0x18) {
    iVar3 = 0;
  }
  else {
    iVar3 = dbg_rtw_malloc(param_6 + 0x10,1,"gcmp_decrypt",0x5f);
    if (iVar3 != 0) {
      iVar2 = param_6 - 0x18;
      _rtw_memset(auStack_46,0,0x1e);
      FUN_00066850(param_1,param_4,param_5,auStack_46,&local_58,auStack_52);
      wpa_hexdump(0,"GCMP AAD",auStack_46,local_58);
      wpa_hexdump(0,"GCMP nonce",auStack_52,0xc);
      iVar1 = aes_gcm_ad(param_2,param_3,auStack_52,0xc,param_5 + 8,iVar2,auStack_46,local_58,
                         param_5 + 8 + iVar2,iVar3);
      if (iVar1 < 0) {
        wpa_printf(3,
                   "Invalid GCMP frame: A1=%02x:%02x:%02x:%02x:%02x:%02x A2=%02x:%02x:%02x:%02x:%02x:%02x A3=%02x:%02x:%02x:%02x:%02x:%02x seq=%u frag=%u"
                   ,*(undefined1 *)(param_4 + 4),*(undefined1 *)(param_4 + 5),
                   *(undefined1 *)(param_4 + 6),*(undefined1 *)(param_4 + 7),
                   *(undefined1 *)(param_4 + 8),*(undefined1 *)(param_4 + 9),
                   *(undefined1 *)(param_4 + 10),*(undefined1 *)(param_4 + 0xb),
                   *(undefined1 *)(param_4 + 0xc),*(undefined1 *)(param_4 + 0xd),
                   *(undefined1 *)(param_4 + 0xe),*(undefined1 *)(param_4 + 0xf),
                   *(undefined1 *)(param_4 + 0x10),*(undefined1 *)(param_4 + 0x11),
                   *(undefined1 *)(param_4 + 0x12),*(undefined1 *)(param_4 + 0x13),
                   *(undefined1 *)(param_4 + 0x14),*(undefined1 *)(param_4 + 0x15),
                   *(ushort *)(param_4 + 0x16) & 0xfff0,*(ushort *)(param_4 + 0x16) & 0xf);
        dbg_rtw_mfree(iVar3,param_6 + 0x10,1,"gcmp_decrypt",0x74);
        iVar3 = 0;
      }
      else {
        *param_7 = iVar2;
      }
    }
  }
  return iVar3;
}

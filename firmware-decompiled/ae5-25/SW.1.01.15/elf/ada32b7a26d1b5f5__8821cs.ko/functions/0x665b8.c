// 功能：实现 ccmp_256_decrypt：处理相关业务逻辑；调用 dbg_rtw_malloc、_rtw_memset、FUN_00066014、wpa_hexdump、aes_ccm_ad，使用字符串 "ccmp_256_decrypt"，根据条件分支处理，读写参数对象字段。
// 名称：ccmp_256_decrypt
// 地址：0x665b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int ccmp_256_decrypt(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                    int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_58;
  undefined1 auStack_53 [13];
  undefined1 auStack_46 [34];

  if (param_5 < 0x18) {
    iVar2 = 0;
  }
  else {
    iVar2 = dbg_rtw_malloc(param_5 + 0x10,1,"ccmp_256_decrypt",300);
    if (iVar2 != 0) {
      iVar3 = param_5 - 0x18;
      _rtw_memset(auStack_46,0,0x1e);
      FUN_00066014(param_1,param_3,param_4,auStack_46,&local_58,auStack_53);
      wpa_hexdump(0,"CCMP-256 AAD",auStack_46,local_58);
      wpa_hexdump(0,"CCMP-256 nonce",auStack_53,0xd);
      iVar1 = aes_ccm_ad(param_2,0x20,auStack_53,0x10,param_4 + 8,iVar3,auStack_46,local_58,
                         (param_5 - 0x10) + param_4,iVar2);
      if (iVar1 < 0) {
        wpa_printf(3,
                   "Invalid CCMP-256 MIC in frame: A1=%02x:%02x:%02x:%02x:%02x:%02x A2=%02x:%02x:%02x:%02x:%02x:%02x A3=%02x:%02x:%02x:%02x:%02x:%02x seq=%u frag=%u"
                   ,*(undefined1 *)(param_3 + 4),*(undefined1 *)(param_3 + 5),
                   *(undefined1 *)(param_3 + 6),*(undefined1 *)(param_3 + 7),
                   *(undefined1 *)(param_3 + 8),*(undefined1 *)(param_3 + 9),
                   *(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xb),
                   *(undefined1 *)(param_3 + 0xc),*(undefined1 *)(param_3 + 0xd),
                   *(undefined1 *)(param_3 + 0xe),*(undefined1 *)(param_3 + 0xf),
                   *(undefined1 *)(param_3 + 0x10),*(undefined1 *)(param_3 + 0x11),
                   *(undefined1 *)(param_3 + 0x12),*(undefined1 *)(param_3 + 0x13),
                   *(undefined1 *)(param_3 + 0x14),*(undefined1 *)(param_3 + 0x15),
                   *(ushort *)(param_3 + 0x16) & 0xfff0,*(ushort *)(param_3 + 0x16) & 0xf);
        dbg_rtw_mfree(iVar2,param_5 + 0x10,1,"ccmp_256_decrypt",0x140);
        iVar2 = 0;
      }
      else {
        wpa_hexdump(0,"CCMP-256 decrypted",iVar2,iVar3);
        *param_6 = iVar3;
      }
    }
  }
  return iVar2;
}

// 功能：实现 _rtw_get_bcn_keys：查询、读取或获取所需数据；调用 _rtw_memset、rtw_ieee802_11_parse_elems、rtw_ies_get_supported_rate、cckratesonly_included、cckrates_included，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_rtw_get_bcn_keys
// 地址：0x40b20
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_get_bcn_keys(ushort *param_1,int param_2,undefined1 param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  ushort *puVar6;
  int iVar7;
  int local_100;
  byte local_fc;
  int local_d8;
  char local_d4;
  int local_b0;
  byte local_ac;
  int local_a8;
  byte local_a4;
  int local_60;
  char local_5c;
  int local_58;
  char local_54;
  int local_48;
  char local_44;
  int local_40;
  char local_3c;

  _rtw_memset(param_5,0,0x48);
  puVar6 = param_1 + 1;
  uVar2 = *param_1;
  param_2 = param_2 + -2;
  iVar3 = rtw_ieee802_11_parse_elems(puVar6,param_2,&local_100,1);
  if (iVar3 == -1) {
    uVar4 = 0;
  }
  else if ((local_60 == 0) || (local_5c == '\x1a')) {
    if ((local_58 == 0) || (local_54 == '\x16')) {
      if ((local_48 == 0) || (local_44 == '\f')) {
        if ((local_40 == 0) || (local_3c == '\x05')) {
          iVar7 = param_5 + 0x28;
          iVar3 = rtw_ies_get_supported_rate(puVar6,param_2,iVar7,param_5 + 0x34);
          uVar4 = 0;
          if (iVar3 != 0) {
            uVar1 = *(undefined1 *)(param_5 + 0x34);
            iVar3 = cckratesonly_included(iVar7,uVar1);
            if (iVar3 == 1) {
              *(byte *)(param_5 + 0x27) = *(byte *)(param_5 + 0x27) | 1;
            }
            else {
              iVar3 = cckrates_included(iVar7,uVar1);
              if (iVar3 == 1) {
                bVar5 = *(byte *)(param_5 + 0x27) | 3;
              }
              else {
                bVar5 = *(byte *)(param_5 + 0x27) | 2;
              }
              *(byte *)(param_5 + 0x27) = bVar5;
            }
            if ((local_60 != 0) && (local_58 != 0)) {
              *(byte *)(param_5 + 0x27) = *(byte *)(param_5 + 0x27) | 4;
            }
            if ((local_48 != 0) && (local_40 != 0)) {
              *(byte *)(param_5 + 0x27) = *(byte *)(param_5 + 0x27) | 8;
            }
            rtw_ies_get_chbw(puVar6,param_2,param_5 + 0x24,param_5 + 0x25,param_5 + 0x26,1,1);
            if (*(char *)(param_5 + 0x24) == '\0') {
              *(undefined1 *)(param_5 + 0x24) = param_3;
            }
            if (local_100 != 0) {
              if (0x20 < local_fc) {
                return 0;
              }
              _rtw_memcpy(param_5);
              *(uint *)(param_5 + 0x20) = (uint)local_fc;
            }
            if ((local_a8 == 0) || (local_a4 == 0)) {
              if ((local_b0 == 0) || (local_ac == 0)) {
                if ((uVar2 & 0x10) != 0) {
                  *(undefined4 *)(param_5 + 0x38) = 1;
                }
              }
              else {
                *(undefined4 *)(param_5 + 0x38) = 2;
                rtw_parse_wpa_ie(local_b0 + -2,local_ac + 2,param_5 + 0x40,param_5 + 0x3c,
                                 param_5 + 0x44);
              }
            }
            else {
              *(undefined4 *)(param_5 + 0x38) = 3;
              rtw_parse_wpa2_ie(local_a8 + -2,local_a4 + 2,param_5 + 0x40,param_5 + 0x3c,0,
                                param_5 + 0x44,0,0);
            }
            uVar4 = 1;
            if (((param_4 != 0) && (uVar4 = 1, local_d8 != 0)) && (uVar4 = 1, local_d4 != '\0')) {
              *(undefined1 *)(param_4 + 0xf39) = *(undefined1 *)(local_d8 + 1);
              uVar4 = 1;
            }
          }
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

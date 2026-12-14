// 功能：实现 validate_recv_data_frame：检查条件或比较数据并返回判断结果；调用 _rtw_memcpy、sta2ap_data_frame、ap2sta_data_frame、sta2sta_data_frame、rtw_sta_rx_data_validate_hdr，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：validate_recv_data_frame
// 地址：0x4b13c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint validate_recv_data_frame(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined1 uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  ushort local_26;
  int local_24 [2];

  local_24[0] = 0;
  iVar6 = *(int *)(param_2 + 0xac);
  cVar2 = *(char *)(param_2 + 0x22);
  if (cVar2 == '\x03') {
    iVar7 = 6;
  }
  else {
    iVar7 = 0;
  }
  uVar4 = 0;
  if (*(char *)(param_2 + 0x24) != '\0') {
    uVar4 = (undefined1)((*(ushort *)(iVar6 + iVar7 + 0x18) & 0xff) >> 7);
  }
  *(undefined1 *)(param_2 + 0x23) = uVar4;
  if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
    if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
      if (cVar2 == '\x01') {
        _rtw_memcpy(param_2 + 0x46,iVar6 + 4,6);
        _rtw_memcpy(param_2 + 0x40,iVar6 + 10,6);
        _rtw_memcpy(param_2 + 0x34,iVar6 + 0x10,6);
        _rtw_memcpy(param_2 + 0x3a,iVar6 + 10,6);
        _rtw_memcpy(param_2 + 0x4c,iVar6 + 4,6);
        uVar3 = sta2ap_data_frame(param_1,param_2,local_24);
      }
      else if (cVar2 == '\x02') {
        _rtw_memcpy(param_2 + 0x46,iVar6 + 4,6);
        _rtw_memcpy(param_2 + 0x40,iVar6 + 10,6);
        _rtw_memcpy(param_2 + 0x34,iVar6 + 4,6);
        _rtw_memcpy(param_2 + 0x3a,iVar6 + 0x10,6);
        _rtw_memcpy(param_2 + 0x4c,iVar6 + 10,6);
        uVar3 = ap2sta_data_frame(param_1,param_2,local_24);
      }
      else {
        if (cVar2 != '\0') {
          return 0;
        }
        _rtw_memcpy(param_2 + 0x46,iVar6 + 4,6);
        _rtw_memcpy(param_2 + 0x40,iVar6 + 10,6);
        _rtw_memcpy(param_2 + 0x34,iVar6 + 4,6);
        _rtw_memcpy(param_2 + 0x3a,iVar6 + 10,6);
        _rtw_memcpy(param_2 + 0x4c,iVar6 + 0x10,6);
        uVar3 = sta2sta_data_frame(param_1,param_2,local_24);
      }
    }
    else {
      uVar3 = rtw_sta_rx_data_validate_hdr(param_1,param_2,local_24);
    }
  }
  else {
    uVar3 = rtw_ap_rx_data_validate_hdr(param_1,param_2,local_24);
  }
  if ((((uVar3 & 0xfffffffd) != 0) && (uVar3 = 0, local_24[0] != 0)) &&
     (((*(uint *)(local_24[0] + 0xbdc) & 0x20000) == 0 ||
      (uVar3 = 0, *(char *)(param_2 + 0x23) == '\0')))) {
    *(int *)(param_2 + 0xbc) = local_24[0];
    *(undefined4 *)(param_2 + 0xc0) = 0;
    *(undefined1 *)(param_2 + 0x52) = 0;
    if (*(char *)(param_2 + 0x24) == '\x01') {
      bVar1 = *(byte *)(iVar6 + iVar7 + 0x18);
      bVar5 = bVar1 & 0xf;
      *(byte *)(param_2 + 0x25) = bVar5;
      *(char *)(param_2 + 0x52) = (char)((*(ushort *)(iVar6 + iVar7 + 0x18) & 0x7f) >> 5);
      *(char *)(param_2 + 0x21) = (char)iVar7 + '\x1a';
      *(uint *)(param_1 + 0x125c) = (uint)((bVar1 & 0xf) != 0 && bVar5 != 3);
    }
    else {
      *(undefined1 *)(param_2 + 0x25) = 0;
      *(char *)(param_2 + 0x21) = (char)iVar7 + '\x18';
    }
    if (*(char *)(param_2 + 0x2c) != '\0') {
      *(char *)(param_2 + 0x21) = *(char *)(param_2 + 0x21) + '\x04';
    }
    uVar3 = recv_decache(param_2);
    if (uVar3 != 0) {
      if ((*(byte *)(param_2 + 0x46) & 1) == 0) {
        if (*(char *)(param_2 + 0x24) != '\0') {
          *(uint *)(param_2 + 0xc0) = (uint)*(byte *)(param_2 + 0x25) * 0x3c + 0x720 + local_24[0];
        }
        iVar7 = recv_ucast_pn_decache(param_2);
        if (iVar7 == 0) {
          return 0;
        }
      }
      else {
        iVar7 = recv_bcast_pn_decache(param_2);
        if (iVar7 == 0) {
          return 0;
        }
      }
      if (*(char *)(param_2 + 0x2d) == '\0') {
        *(undefined1 *)(param_2 + 0x2f) = 0;
        *(undefined1 *)(param_2 + 0x31) = 0;
        *(undefined1 *)(param_2 + 0x30) = 0;
      }
      else {
        switch(*(undefined4 *)(param_1 + 0x1750)) {
        case 0:
        case 1:
        case 3:
          *(char *)(param_2 + 0x2f) = (char)*(undefined4 *)(param_1 + 0x1754);
          break;
        case 2:
          if ((*(byte *)(param_2 + 0x46) & 1) == 0) {
            uVar4 = (undefined1)*(undefined4 *)(local_24[0] + 0x214);
          }
          else {
            uVar4 = (undefined1)*(undefined4 *)(param_1 + 0x183c);
          }
          *(undefined1 *)(param_2 + 0x2f) = uVar4;
          break;
        case 4:
          *(char *)(param_2 + 0x2f) = (char)*(undefined4 *)(param_1 + 0x1754);
        }
        switch(*(undefined1 *)(param_2 + 0x2f)) {
        case 1:
        case 5:
          *(undefined1 *)(param_2 + 0x30) = 4;
          *(undefined1 *)(param_2 + 0x31) = 4;
          break;
        case 2:
          *(undefined1 *)(param_2 + 0x30) = 8;
          *(undefined1 *)(param_2 + 0x31) = 4;
          break;
        default:
          *(undefined1 *)(param_2 + 0x30) = 0;
          *(undefined1 *)(param_2 + 0x31) = 0;
          break;
        case 4:
          *(undefined1 *)(param_2 + 0x30) = 8;
          *(undefined1 *)(param_2 + 0x31) = 8;
          break;
        case 6:
          *(undefined1 *)(param_2 + 0x30) = 0x12;
          *(undefined1 *)(param_2 + 0x31) = 0x10;
          break;
        case 7:
        case 0x17:
          *(undefined1 *)(param_2 + 0x30) = 8;
          *(undefined1 *)(param_2 + 0x31) = 0x10;
          break;
        case 0x14:
          *(undefined1 *)(param_2 + 0x30) = 8;
          *(undefined1 *)(param_2 + 0x31) = 0x10;
        }
      }
      if (*(int *)(param_1 + 0x1754) != 0) {
        if ((*(byte *)(param_2 + 0x46) & 1) == 0) {
          _rtw_memcpy(&local_26,
                      (uint)*(byte *)(param_2 + 0x21) + (uint)*(byte *)(param_2 + 0x30) + 6 + iVar6)
          ;
          local_26 = local_26 << 8 | local_26 >> 8;
          if (*(int *)(param_1 + 0x1750) == 2) {
            if ((*(char *)(param_2 + 0x2d) != '\0' || local_26 == 0x888e) &&
               ((*(char *)(param_2 + 0x2d) != '\0' || (*(char *)(param_2 + 0x23) == '\0')))) {
              if (local_26 != 0x888e) {
                return uVar3;
              }
              if ((*(uint *)(param_1 + 0x18) & 0x210) == 0) {
                return uVar3;
              }
              if (*(int *)(local_24[0] + 0x214) != 0) {
                return uVar3;
              }
              iVar6 = _rtw_memcmp(param_1 + 0x47c8,param_2 + 0x34,6);
              if (iVar6 != 0) {
                return uVar3;
              }
            }
          }
          else if (*(char *)(param_2 + 0x2d) != '\0') {
            return uVar3;
          }
          uVar3 = 0;
        }
        else if (*(char *)(param_2 + 0x2d) == '\0') {
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}

// 功能：更新 beacon_info。
// 名称：update_beacon_info
// 地址：0x3fa0a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void update_beacon_info(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;

  if (param_3 != 0x24) {
    uVar5 = 0;
    uVar7 = param_4;
    do {
      iVar6 = param_2 + uVar5 + 0x24;
      bVar2 = *(byte *)(param_2 + uVar5 + 0x24);
      if (bVar2 == 199) {
        rtw_process_vht_op_mode_notify(param_1,iVar6 + 2,param_4,199,uVar7);
      }
      else if (bVar2 < 200) {
        if (bVar2 == 0x2a) {
          ERP_IE_handler(param_1,iVar6);
          VCS_update(param_1,param_4);
        }
        else if (((bVar2 == 0x3d) && (iVar6 != 0)) &&
                ((*(char *)(param_1 + 0x574) != '\0' &&
                 ((*(byte *)(param_1 + 0x711) < 2 && (*(byte *)(iVar6 + 1) < 0x17)))))) {
          iVar1 = hal_chk_bw_cap(param_1,8);
          bVar4 = 0;
          bVar2 = 0;
          if (iVar1 != 0) {
            if (*(byte *)(param_1 + 0x710) < 0xf) {
              uVar3 = *(byte *)(param_1 + 0x2eb9) & 0xf;
              if ((*(byte *)(param_1 + 0x2eb9) & 0xf) != 0) {
                uVar3 = 1;
              }
            }
            else if (*(byte *)(param_1 + 0x2eb9) >> 4 == 0) {
              uVar3 = 0;
            }
            else {
              uVar3 = 1;
            }
            if ((uVar3 & (*(byte *)(iVar6 + 3) & 7) >> 2) == 0) {
              bVar4 = 0;
              bVar2 = bVar4;
            }
            else {
              uVar3 = *(byte *)(iVar6 + 3) & 3;
              if (uVar3 == 1) {
                bVar2 = 1;
                bVar4 = 1;
              }
              else if (uVar3 == 3) {
                bVar2 = 2;
                bVar4 = 1;
              }
              else {
                bVar2 = 0;
                bVar4 = 0;
              }
            }
          }
          if ((*(byte *)(param_1 + 0x711) == bVar4) || (*(byte *)(param_1 + 0x711) < bVar4)) {
            *(undefined1 *)(param_1 + 0xb20) = 0;
          }
          else {
            *(undefined1 *)(param_1 + 0xb20) = 1;
            *(byte *)(param_1 + 0x711) = bVar4;
            *(byte *)(param_1 + 0x712) = bVar2;
            HT_info_handler(param_1,iVar6);
            if ((*(char *)(param_1 + 0xb20) == '\x01') &&
               (iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_1 + 0xb8a), iVar1 != 0)) {
              if (*(char *)(iVar1 + 0xb40) == '\0') {
                *(undefined4 *)(iVar1 + 0x1c) = 0;
                *(undefined1 *)(iVar1 + 0xb4d) = 0;
              }
              else {
                *(uint *)(iVar1 + 0x1c) = (uint)*(byte *)(param_1 + 0x711);
                *(undefined1 *)(iVar1 + 0xb4d) = *(undefined1 *)(param_1 + 0x712);
              }
              rtw_dm_ra_mask_wk_cmd(param_1,iVar1);
            }
          }
        }
      }
      else if ((((bVar2 == 0xdd) && (iVar1 = _rtw_memcmp(iVar6 + 2,&WMM_PARA_OUI,6), iVar1 != 0)) &&
               (*(char *)(iVar6 + 1) == '\x18')) &&
              (iVar1 = WMM_param_handler(param_1,iVar6), iVar1 != 0)) {
        report_wmm_edca_update(param_1);
      }
      uVar5 = uVar5 + *(byte *)(iVar6 + 1) + 2;
    } while (uVar5 < param_3 - 0x24U);
  }
  return;
}

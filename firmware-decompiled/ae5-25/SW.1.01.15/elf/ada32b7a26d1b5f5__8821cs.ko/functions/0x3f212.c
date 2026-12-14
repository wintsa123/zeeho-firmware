// 功能：实现 HT_caps_handler：处理相关业务逻辑；调用 set_mcs_rate_by_mask、printk，使用字符串 "%s%sRTW: WARN rf_type:%d or rx_nss:%u is not …"，按多分支选择处理路径，包含循环遍历。
// 名称：HT_caps_handler
// 地址：0x3f212
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void HT_caps_handler(int param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;

  if (param_2 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x574) != '\0') {
    *(undefined1 *)(param_1 + 0xb15) = 1;
    if (*(char *)(param_2 + 1) != '\0') {
      pbVar5 = (byte *)(param_1 + 0xb50);
      uVar6 = 0;
      do {
        if (uVar6 == 2) {
          bVar8 = *(byte *)(param_2 + 4) & 0x1c;
          bVar7 = *(byte *)(param_1 + 0xb52) & 0x1c;
          bVar3 = *(byte *)(param_1 + 0xb52) & 3;
          bVar2 = *(byte *)(param_2 + 4) & 3;
          if (bVar2 <= bVar3) {
            bVar3 = bVar2;
          }
          if (bVar8 < bVar7) {
            bVar8 = bVar7;
          }
          *(byte *)(param_1 + 0xb52) = bVar3 | bVar8;
        }
        else {
          *pbVar5 = *(byte *)(param_2 + 2 + uVar6) & *pbVar5;
        }
        uVar6 = uVar6 + 1;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 < *(byte *)(param_2 + 1));
    }
    pbVar4 = (byte *)(param_1 + 0x72d);
    pbVar5 = (byte *)(param_1 + 0xb52);
    do {
      pbVar5 = pbVar5 + 1;
      pbVar4 = pbVar4 + 1;
      *pbVar5 = *pbVar5 & *pbVar4;
    } while (pbVar4 != (byte *)(param_1 + 0x73d));
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x33e);
    switch(uVar1) {
    case 1:
      set_mcs_rate_by_mask(param_1 + 0xb53,0xff);
      break;
    case 2:
      set_mcs_rate_by_mask(param_1 + 0xb53,0xffff);
      break;
    case 3:
      set_mcs_rate_by_mask(param_1 + 0xb53,0xffffff);
      break;
    case 4:
      set_mcs_rate_by_mask(param_1 + 0xb53,0xffffffff);
      break;
    default:
      if (2 < rtw_drv_log_level) {
        printk("%s%sRTW: WARN rf_type:%d or rx_nss:%u is not expected\n",&_LC2,&_LC2,
               *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x33a),uVar1);
      }
    }
    if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
      bVar8 = *(byte *)(param_1 + 0x586) & 2;
      if (((*(byte *)(param_1 + 0x586) & 2) != 0) &&
         (bVar8 = *(byte *)(param_2 + 2) & 1, (*(byte *)(param_2 + 2) & 1) != 0)) {
        if (rtw_drv_log_level < 4) {
          bVar8 = 10;
        }
        else {
          printk("%s%sRTW: Enable HT Tx LDPC!\n",&_LC2,&_LC2);
          bVar8 = 10;
        }
      }
      *(byte *)(param_1 + 0x586) = bVar8;
      bVar8 = *(byte *)(param_1 + 0x587) & 2;
      if (((*(byte *)(param_1 + 0x587) & 2) != 0) &&
         (bVar8 = *(byte *)(param_2 + 3) & 3, (*(byte *)(param_2 + 3) & 3) != 0)) {
        if (rtw_drv_log_level < 4) {
          bVar8 = 10;
        }
        else {
          printk("%s%sRTW: Enable HT Tx STBC!\n",&_LC2,&_LC2);
          bVar8 = 10;
        }
      }
      *(byte *)(param_1 + 0x587) = bVar8;
    }
    else {
      bVar8 = *(byte *)(param_1 + 0x587) & 2;
      if (((*(byte *)(param_1 + 0x587) & 2) != 0) &&
         (bVar8 = *(byte *)(param_2 + 3) & 3, (*(byte *)(param_2 + 3) & 3) != 0)) {
        if (rtw_drv_log_level < 4) {
          bVar8 = 2;
        }
        else {
          printk("%s%sRTW: Enable HT Tx STBC !\n",&_LC2,&_LC2);
          bVar8 = 2;
        }
      }
      *(byte *)(param_1 + 0x587) = bVar8;
    }
  }
  return;
}

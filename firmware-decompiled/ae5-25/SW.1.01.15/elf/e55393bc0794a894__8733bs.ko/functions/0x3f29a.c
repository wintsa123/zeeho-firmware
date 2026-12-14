// 功能：实现 HT_caps_handler：处理相关业务逻辑；调用 set_mcs_rate_by_mask、printk，使用字符串 "%s%sRTW: WARN rf_type:%d or rx_nss:%u is not …"，按多分支选择处理路径，包含循环遍历。
// 名称：HT_caps_handler
// 地址：0x3f29a
// 组件：8733bs.ko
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
  if (*(char *)(param_1 + 0x57c) != '\0') {
    *(undefined1 *)(param_1 + 0xacd) = 1;
    if (*(char *)(param_2 + 1) != '\0') {
      pbVar5 = (byte *)(param_1 + 0xb08);
      uVar6 = 0;
      do {
        if (uVar6 == 2) {
          bVar8 = *(byte *)(param_2 + 4) & 0x1c;
          bVar7 = *(byte *)(param_1 + 0xb0a) & 0x1c;
          bVar3 = *(byte *)(param_1 + 0xb0a) & 3;
          bVar2 = *(byte *)(param_2 + 4) & 3;
          if (bVar2 <= bVar3) {
            bVar3 = bVar2;
          }
          if (bVar8 < bVar7) {
            bVar8 = bVar7;
          }
          *(byte *)(param_1 + 0xb0a) = bVar3 | bVar8;
        }
        else {
          *pbVar5 = *(byte *)(param_2 + 2 + uVar6) & *pbVar5;
        }
        uVar6 = uVar6 + 1;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 < *(byte *)(param_2 + 1));
    }
    pbVar4 = (byte *)(param_1 + 0x6e5);
    pbVar5 = (byte *)(param_1 + 0xb0a);
    do {
      pbVar5 = pbVar5 + 1;
      pbVar4 = pbVar4 + 1;
      *pbVar5 = *pbVar5 & *pbVar4;
    } while (pbVar4 != (byte *)(param_1 + 0x6f5));
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 100);
    switch(uVar1) {
    case 1:
      set_mcs_rate_by_mask(param_1 + 0xb0b,0xff);
      break;
    case 2:
      set_mcs_rate_by_mask(param_1 + 0xb0b,0xffff);
      break;
    case 3:
      set_mcs_rate_by_mask(param_1 + 0xb0b,0xffffff);
      break;
    case 4:
      set_mcs_rate_by_mask(param_1 + 0xb0b,0xffffffff);
      break;
    default:
      if (2 < rtw_drv_log_level) {
        printk("%s%sRTW: WARN rf_type:%d or rx_nss:%u is not expected\n",&_LC2,&_LC2,
               *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x60),uVar1);
      }
    }
    if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
      bVar8 = *(byte *)(param_1 + 0x58e) & 2;
      if (((*(byte *)(param_1 + 0x58e) & 2) != 0) &&
         (bVar8 = *(byte *)(param_2 + 2) & 1, (*(byte *)(param_2 + 2) & 1) != 0)) {
        if (rtw_drv_log_level < 4) {
          bVar8 = 10;
        }
        else {
          printk("%s%sRTW: Enable HT Tx LDPC!\n",&_LC2,&_LC2);
          bVar8 = 10;
        }
      }
      *(byte *)(param_1 + 0x58e) = bVar8;
      bVar8 = *(byte *)(param_1 + 0x58f) & 2;
      if (((*(byte *)(param_1 + 0x58f) & 2) != 0) &&
         (bVar8 = *(byte *)(param_2 + 3) & 3, (*(byte *)(param_2 + 3) & 3) != 0)) {
        if (rtw_drv_log_level < 4) {
          bVar8 = 10;
        }
        else {
          printk("%s%sRTW: Enable HT Tx STBC!\n",&_LC2,&_LC2);
          bVar8 = 10;
        }
      }
      *(byte *)(param_1 + 0x58f) = bVar8;
    }
    else {
      bVar8 = *(byte *)(param_1 + 0x58f) & 2;
      if (((*(byte *)(param_1 + 0x58f) & 2) != 0) &&
         (bVar8 = *(byte *)(param_2 + 3) & 3, (*(byte *)(param_2 + 3) & 3) != 0)) {
        if (rtw_drv_log_level < 4) {
          bVar8 = 2;
        }
        else {
          printk("%s%sRTW: Enable HT Tx STBC !\n",&_LC2,&_LC2);
          bVar8 = 2;
        }
      }
      *(byte *)(param_1 + 0x58f) = bVar8;
    }
  }
  return;
}

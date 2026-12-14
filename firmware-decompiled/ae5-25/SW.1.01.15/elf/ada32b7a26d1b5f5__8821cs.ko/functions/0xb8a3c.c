// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _rtw_memset、rtw_hal_get_trx_path、printk、type、rtw_halmac_send_h2c，使用字符串 "%s%sRTW: ERROR %s: Invalid RF type(0x%x)! "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000b8a3c
// 地址：0xb8a3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000b8a3c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  byte local_28 [4];
  uint local_24;
  char local_20;
  byte local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;

  local_2c = 0;
  local_30 = 1;
  local_34 = 1;
  iVar4 = *(int *)(param_1 + 0x104);
  iVar6 = *(int *)(iVar4 + 0x4558);
  iVar2 = *(int *)(param_1 + 0xcdc);
  if (iVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar7 = *(int *)(iVar2 + 0x128);
    _rtw_memset(local_28,0,0x10);
    local_28[0] = (byte)*(undefined2 *)(iVar6 + 0x40b2);
    rtw_hal_get_trx_path(param_1,&local_2c,&local_30,&local_34);
    local_24 = local_2c;
    switch(local_2c) {
    case 0:
      local_24 = 4;
      break;
    case 1:
      local_24 = 0;
      break;
    case 2:
    case 3:
      break;
    case 4:
      local_24 = 1;
      break;
    case 5:
      local_24 = 6;
      break;
    case 6:
      local_24 = 7;
      break;
    case 7:
      local_24 = 8;
      break;
    default:
      if (rtw_drv_log_level < 2) {
        local_24 = 0xf;
      }
      else {
        printk("%s%sRTW: ERROR %s: Invalid RF type(0x%x)!\n",&_LC1,&_LC1,"_rf_type_drv2halmac",
               local_2c);
        local_24 = 0xf;
      }
    }
    local_20 = (char)local_30;
    local_1f = (byte)local_34;
    local_1e = 0;
    local_1d = *(undefined1 *)(iVar6 + 0x343);
    local_1c = *(undefined1 *)(iVar4 + 0x2af5);
    iVar2 = (**(code **)(iVar7 + 0x164))(iVar2,local_28);
    if (iVar2 == 0) {
      local_3c = 0;
      local_38 = 0;
      iVar2 = *(int *)(*(int *)(param_1 + 0x104) + 0x4558);
      uVar5 = local_24;
      switch(local_24) {
      case 0:
        uVar5 = 1;
        break;
      case 1:
        uVar5 = 4;
        break;
      case 2:
      case 5:
        uVar5 = 2;
        break;
      case 3:
        break;
      case 4:
        uVar5 = 0;
        break;
      case 6:
        uVar5 = 5;
        break;
      case 7:
        uVar5 = 6;
        break;
      case 8:
        uVar5 = 7;
        break;
      default:
        if (rtw_drv_log_level < 2) {
          uVar5 = 0x10;
        }
        else {
          printk("%s%sRTW: ERROR %s: Invalid RF type(0x%x)!\n",&_LC1,&_LC1,"_rf_type_halmac2drv",
                 local_24);
          uVar5 = 0x10;
        }
      }
      uVar3 = *(uint *)(iVar2 + 8);
      if ((10 < uVar3) && (2 < rtw_drv_log_level)) {
        printk("%s%sRTW: WARN %s: unknown cut_ver=%d !!\n",&_LC1,&_LC1,"_cut_version_drv2phydm",
               uVar3);
      }
      local_3c = (uint)local_28[0] << 8 | (uVar5 & 0xff) << 0x10 | 0x4c | uVar3 << 0x18;
      local_38 = CONCAT31(local_38._1_3_,local_1f & 0xf | local_20 << 4);
      iVar2 = rtw_halmac_send_h2c(param_1,&local_3c);
      uVar1 = 0;
      if (iVar2 != 0) {
        if (rtw_drv_log_level < 2) {
          uVar1 = 0xffffffff;
        }
        else {
          printk("%s%sRTW: ERROR %s: Fail to send general info by register!\n",&_LC1,&_LC1,
                 "_send_general_info");
          uVar1 = 0xffffffff;
        }
      }
    }
    else if (iVar2 == 0x54) {
      if (rtw_drv_log_level < 3) {
        uVar1 = 0xffffffff;
      }
      else {
        printk("%s%sRTW: WARN %s: halmac_send_general_info() fail because fw not dl!\n",&_LC1,&_LC1,
               "_send_general_info");
        uVar1 = 0xffffffff;
      }
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

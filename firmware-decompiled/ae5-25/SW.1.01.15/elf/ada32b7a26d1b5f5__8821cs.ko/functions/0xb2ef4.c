// 功能：实现 rtl8821c_gethwreg：处理相关业务逻辑；调用 _rtw_read8、GetHwReg、printk、s、Port，使用字符串 "%s%sRTW: ERROR %s(%s) HW Port(%d) invalid "，并访问全局量 DAT_001219d8，按多分支选择处理路径。
// 名称：rtl8821c_gethwreg
// 地址：0xb2ef4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_gethwreg(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  byte extraout_var;
  undefined2 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  switch(param_2) {
  case 6:
    bVar1 = _rtw_read8(param_1,0x522);
    *param_3 = bVar1;
    break;
  default:
    GetHwReg(param_1,param_2,param_3);
    break;
  case 8:
    uVar5 = (uint)*(byte *)(param_1 + 0x47db);
    if (uVar5 < *(byte *)(*(int *)(param_1 + 0x4558) + 0x10415)) {
      uVar4 = *(undefined4 *)(&DAT_001219d8 + uVar5 * 0x2c);
    }
    else {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s(%s) HW Port(%d) invalid\n",&_LC0,&_LC0,"hw_bcn_ctrl_addr",
               *(undefined4 *)(param_1 + 0x46a4),uVar5);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/rtl8821c_ops.c",0x319);
      uVar4 = 0;
    }
    *(undefined4 *)param_3 = uVar4;
    break;
  case 0x16:
    uVar5 = _rtw_read8(param_1,0x205);
    *param_3 = (byte)(uVar5 >> 7);
    break;
  case 0x17:
    bVar1 = _rtw_read8(param_1,0x577);
    *param_3 = bVar1 & 8;
    break;
  case 0x1a:
    uVar4 = _rtw_read32(param_1,0x500);
    *param_3 = (byte)uVar4;
    param_3[1] = (byte)((uint)uVar4 >> 8);
    param_3[2] = (byte)((uint)uVar4 >> 0x10);
    param_3[3] = (byte)((uint)uVar4 >> 0x18) & 7;
    break;
  case 0x1b:
    uVar4 = _rtw_read32(param_1,0x504);
    *param_3 = (byte)uVar4;
    param_3[1] = (byte)((uint)uVar4 >> 8);
    param_3[2] = (byte)((uint)uVar4 >> 0x10);
    param_3[3] = (byte)((uint)uVar4 >> 0x18) & 7;
    break;
  case 0x1c:
    uVar4 = _rtw_read32(param_1,0x508);
    *param_3 = (byte)uVar4;
    param_3[1] = (byte)((uint)uVar4 >> 8);
    param_3[2] = (byte)((uint)uVar4 >> 0x10);
    param_3[3] = (byte)((uint)uVar4 >> 0x18) & 7;
    break;
  case 0x1d:
    uVar4 = _rtw_read32(param_1,0x50c);
    *param_3 = (byte)uVar4;
    param_3[1] = (byte)((uint)uVar4 >> 8);
    param_3[2] = (byte)((uint)uVar4 >> 0x10);
    param_3[3] = (byte)((uint)uVar4 >> 0x18) & 7;
    break;
  case 0x3e:
    uVar5 = _rtw_read16(param_1,0x41a);
    *param_3 = (byte)((uVar5 & 0x7ff) >> 10);
    break;
  case 0x3f:
    _rtw_read16(param_1,0x41a);
    *param_3 = extraout_var & 1;
    break;
  case 0x48:
    uVar2 = _rtw_read8(param_1,0x1070);
    *(undefined2 *)param_3 = uVar2;
    break;
  case 0x58:
    local_48 = _rtw_read32(param_1,0x400);
    local_44 = _rtw_read32(param_1,0x404);
    local_40 = _rtw_read32(param_1,0x408);
    local_3c = _rtw_read32(param_1,0x40c);
    local_38 = _rtw_read32(param_1,0x468);
    local_34 = _rtw_read32(param_1,0x46c);
    local_30 = _rtw_read32(param_1,0x470);
    local_2c = _rtw_read32(param_1,0x474);
    local_28 = _rtw_read32(param_1,0x410);
    local_24 = _rtw_read32(param_1,0x414);
    uVar3 = _rtw_read16(param_1,0x418);
    uVar5 = _rtw_read32(param_1,0x1400);
    uVar6 = _rtw_read32(param_1,0x1404);
    uVar7 = _rtw_read32(param_1,0x1408);
    uVar8 = _rtw_read32(param_1,0x140c);
    uVar9 = _rtw_read32(param_1,0x1410);
    uVar10 = _rtw_read32(param_1,0x1414);
    FUN_000b1df8(param_3,&local_48,uVar5 & 0xfff,&_LC54);
    FUN_000b1df8(param_3,&local_44,(uVar5 & 0x7ffffff) >> 0xf,&_LC55);
    FUN_000b1df8(param_3,&local_40,uVar6 & 0xfff,&_LC56);
    FUN_000b1df8(param_3,&local_3c,(uVar6 & 0x7ffffff) >> 0xf,&_LC57);
    FUN_000b1df8(param_3,&local_38,uVar7 & 0xfff,&_LC58);
    FUN_000b1df8(param_3,&local_34,(uVar7 & 0x7ffffff) >> 0xf,&_LC59);
    FUN_000b1df8(param_3,&local_30,uVar8 & 0xfff,&_LC60);
    FUN_000b1df8(param_3,&local_2c,(uVar8 & 0x7ffffff) >> 0xf,&_LC61);
    FUN_000b1df8(param_3,&local_28,uVar9 & 0xfff,&_LC62);
    FUN_000b1df8(param_3,&local_24,(uVar9 & 0x7ffffff) >> 0xf,&_LC63);
    if (param_3 == (byte *)0x0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %shead:0x%02x, pkt_num:%u\n",&_LC0,&_LC0,&_LC64,uVar3 & 0xfff,
               uVar10 & 0xfff);
      }
    }
    else {
      seq_printf(param_3,"%shead:0x%02x, pkt_num:%u\n",&_LC64,uVar3 & 0xfff,uVar10 & 0xfff);
    }
    break;
  case 100:
    uVar5 = _rtw_read32(param_1,0x230);
    uVar6 = _rtw_read32(param_1,0x234);
    uVar7 = _rtw_read32(param_1,0x238);
    uVar8 = _rtw_read32(param_1,0x23c);
    uVar9 = _rtw_read32(param_1,0x240);
    uVar10 = (uVar5 & 0xfffffff) >> 0x10;
    uVar6 = (uVar6 & 0xfffffff) >> 0x10;
    uVar5 = (uVar7 & 0xfffffff) >> 0x10;
    uVar8 = (uVar8 & 0xfffffff) >> 0x10;
    uVar7 = (uVar9 & 0xfffffff) >> 0x10;
    if (param_3 == (byte *)0x0) {
      if (rtw_drv_log_level == 0) {
        if (uVar10 != uVar7 || (uVar10 != 0xaea || uVar10 != uVar6)) {
          return;
        }
      }
      else {
        printk("%s%sRTW: Tx: available page num: ",&_LC0,&_LC0);
        if ((uVar10 != uVar6 || uVar10 != 0xaea) || (uVar10 != uVar7)) {
          if (rtw_drv_log_level == 0) {
            return;
          }
          printk("%s%sRTW: HPQ: %d, LPQ: %d, NPQ: %d, EPQ: %d, PUBQ: %d\n",&_LC0,&_LC0,uVar10,uVar6,
                 uVar5,uVar8,uVar7);
          return;
        }
      }
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: N/A (reg val = 0xea)\n",&_LC0,&_LC0);
      }
    }
    else {
      seq_printf(param_3,"Tx: available page num: ");
      if (uVar10 == uVar7 && (uVar10 == uVar6 && uVar10 == 0xaea)) {
        seq_printf(param_3,"N/A (reg val = 0xea)\n");
      }
      else {
        seq_printf(param_3,"HPQ: %d, LPQ: %d, NPQ: %d, EPQ: %d, PUBQ: %d\n",uVar10,uVar6,uVar5,uVar8
                   ,uVar7);
      }
    }
  }
  return;
}

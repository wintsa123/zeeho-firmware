// 功能：实现 dump_tx_rate_bmp：输出日志或调试信息；调用 printk、hal_chk_proto_cap、seq_printf、hal_is_bw_support，使用字符串 "%s%sRTW: %-6s"，并访问全局量 LAB_00017c5a，根据条件分支处理。
// 名称：dump_tx_rate_bmp
// 地址：0x17c02
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_tx_rate_bmp(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 uVar12;

  uVar12 = *(undefined4 *)(param_2 + 0x104);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %-6s",&_LC1,&_LC1,&_LC109);
    }
    iVar1 = hal_chk_proto_cap(uVar12,8);
    if (iVar1 != 0) {
      if (rtw_drv_log_level == 0) goto LAB_00017c5a;
      printk(&_LC113,&_LC112);
    }
    if (rtw_drv_log_level != 0) {
      printk(&_LC118,&_LC117,&_LC116,&_LC115);
    }
  }
  else {
    seq_printf(param_1,&_LC111,&_LC109);
    iVar1 = hal_chk_proto_cap(uVar12,8);
    if (iVar1 != 0) {
      seq_printf(param_1," %-15s",&_LC112);
    }
    seq_printf(param_1," %-11s %-4s %-3s\n",&_LC117,&_LC116,&_LC115);
  }
LAB_00017c5a:
  puVar11 = (uint *)(param_2 + 0xa68);
  uVar9 = 0;
  do {
    uVar10 = uVar9 & 0xff;
    iVar1 = hal_is_bw_support(uVar12,uVar10);
    if (iVar1 != 0) {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          if (uVar10 < 7) {
            pcVar6 = (&_ch_width_str)[uVar9];
          }
          else {
            pcVar6 = "CHANNEL_WIDTH_MAX";
          }
          printk("%s%sRTW: %6s",&_LC1,&_LC1,pcVar6);
        }
        iVar1 = hal_chk_proto_cap(uVar12,8);
        if ((iVar1 != 0) && (rtw_drv_log_level != 0)) {
          iVar1 = uVar9 * 8 + 0xa70;
          uVar2 = *(uint *)(param_2 + iVar1);
          printk(&_LC122,uVar2 >> 0x1e | (*(uint *)(param_2 + iVar1 + 4) & 0xff) << 2,
                 (uVar2 & 0x3fffffff) >> 0x14,(uVar2 & 0xfffff) >> 10,uVar2 & 0x3ff);
        }
        if (rtw_drv_log_level != 0) {
          if (uVar10 < 2) {
            uVar2 = *puVar11;
            uVar4 = uVar2 >> 0x18;
            uVar7 = (uVar2 & 0xffffff) >> 0x10;
            uVar8 = (uVar2 & 0xffff) >> 8;
            uVar2 = uVar2 & 0xff;
          }
          else {
            uVar8 = 0;
            uVar7 = 0;
            uVar4 = 0;
            uVar2 = 0;
          }
          printk(&_LC124,uVar4,uVar7,uVar8,uVar2);
          if (rtw_drv_log_level != 0) {
            if (uVar10 == 0) {
              uVar3 = *(ushort *)(param_2 + 0xa66) >> 4;
              uVar5 = *(ushort *)(param_2 + 0xa66) & 0xf;
            }
            else {
              uVar3 = 0;
              uVar5 = 0;
            }
            printk(&_LC126,uVar3,uVar5,rtw_drv_log_level,uVar2);
          }
        }
      }
      else {
        if (uVar10 < 7) {
          pcVar6 = (&_ch_width_str)[uVar9];
        }
        else {
          pcVar6 = "CHANNEL_WIDTH_MAX";
        }
        seq_printf(param_1,&_LC121,pcVar6);
        iVar1 = hal_chk_proto_cap(uVar12,8);
        if (iVar1 != 0) {
          iVar1 = uVar9 * 8 + 0xa70;
          uVar2 = *(uint *)(param_2 + iVar1);
          seq_printf(param_1," %03x %03x %03x %03x",
                     uVar2 >> 0x1e | (*(uint *)(param_2 + iVar1 + 4) & 0xff) << 2,
                     (uVar2 & 0x3fffffff) >> 0x14,(uVar2 & 0xfffff) >> 10,uVar2 & 0x3ff);
        }
        if (uVar10 < 2) {
          uVar4 = *puVar11;
          uVar7 = uVar4 >> 0x18;
          uVar8 = (uVar4 & 0xffffff) >> 0x10;
          uVar2 = (uVar4 & 0xffff) >> 8;
          uVar4 = uVar4 & 0xff;
        }
        else {
          uVar2 = 0;
          uVar8 = 0;
          uVar7 = 0;
          uVar4 = 0;
        }
        seq_printf(param_1," %02x %02x %02x %02x",uVar7,uVar8,uVar2,uVar4);
        if (uVar10 == 0) {
          uVar3 = *(ushort *)(param_2 + 0xa66) >> 4;
          uVar5 = *(ushort *)(param_2 + 0xa66) & 0xf;
        }
        else {
          uVar3 = 0;
          uVar5 = 0;
        }
        seq_printf(param_1,"  %03x   %01x\n",uVar3,uVar5,uVar2,uVar4);
      }
    }
    uVar9 = uVar9 + 1;
    puVar11 = puVar11 + 1;
  } while (uVar9 != 4);
  return;
}

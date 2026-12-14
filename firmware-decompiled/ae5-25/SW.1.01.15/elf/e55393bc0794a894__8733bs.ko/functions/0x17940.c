// 功能：实现 rf_reg_dump：输出日志或调试信息；调用 printk、seq_printf、RF_Path、rtw_hal_read_rfreg，使用字符串 "%s%sRTW: ======= RF REG ======= "，并访问全局量 LAB_000179f8，根据条件分支处理。
// 名称：rf_reg_dump
// 地址：0x17940
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rf_reg_dump(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_38;

  uVar3 = (uint)*(byte *)(*(int *)(param_2 + 0x44f0) + 0x123e6);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: ======= RF REG =======\n",&_LC1,&_LC1);
    }
  }
  else {
    seq_printf(param_1,"======= RF REG =======\n");
  }
  if (uVar3 != 0) {
    uVar6 = 0;
    local_38 = 1;
    do {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: RF_Path(%x)\n",&_LC1,&_LC1,uVar6);
        }
      }
      else {
        seq_printf(param_1,"RF_Path(%x)\n",uVar6);
      }
      iVar5 = 0;
      uVar4 = local_38;
      do {
        uVar1 = rtw_hal_read_rfreg(param_2,uVar6,iVar5,0xffffffff);
        uVar2 = uVar4 & 3;
        if (-1 < (int)-uVar4) {
          uVar2 = -(-uVar4 & 3);
        }
        if (uVar2 == 1) {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: 0x%02x ",&_LC1,&_LC1,iVar5);
            }
            goto LAB_000179f8;
          }
          seq_printf(param_1,"0x%02x ",iVar5);
LAB_00017a2e:
          seq_printf(param_1," 0x%08x ",uVar1);
          if ((uVar4 & 3) == 0) {
            seq_printf(param_1,&_LC106);
          }
        }
        else {
          if (param_1 != 0) goto LAB_00017a2e;
LAB_000179f8:
          if (((rtw_drv_log_level != 0) && (printk(&_LC111,uVar1), (uVar4 & 3) == 0)) &&
             (rtw_drv_log_level != 0)) {
            printk(&_LC105);
          }
        }
        iVar5 = iVar5 + 1;
        uVar4 = uVar4 + 1;
      } while (iVar5 != 0x100);
      local_38 = local_38 + 0x100;
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar3);
  }
  return;
}

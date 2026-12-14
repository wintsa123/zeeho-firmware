// 功能：实现 phydm_set_pa_bias_to_rf_8822b：设置、写入或发送数据；调用 odm_get_rf_reg、UnsignedSaturate、UnsignedDoesSaturate、printk、rf，使用字符串 "%s%sRTW: [RF] [kfree] 8822b 2g rf(0x51)=0x%X …"，并访问全局量 LAB_000f68aa，根据条件分支处理。
// 名称：phydm_set_pa_bias_to_rf_8822b
// 地址：0xf6630
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_pa_bias_to_rf_8822b(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  uVar3 = odm_get_rf_reg(param_1,param_2,0x51,0xfffff);
  uVar4 = odm_get_rf_reg(param_1,param_2,0x52,0xfffff);
  cVar2 = (char)param_3;
  if ((*(uint *)(param_1 + 0x27c8) & 0x20000000) == 0) {
    uVar8 = (uVar4 & 0xfffff) >> 0x11 | (uVar4 & 0xf) << 5 | uVar4 & 0x2000 | uVar4 >> 0xc & 0x18 |
            (uVar3 & 0x78) << 6;
LAB_000f68aa:
    iVar10 = (int)(char)(cVar2 + (char)((uVar8 & 0x1fff) >> 9));
    iVar1 = UnsignedSaturate(iVar10,3);
    UnsignedDoesSaturate(iVar10,3);
    uVar3 = uVar8 & 0x21ff | iVar1 << 9;
  }
  else {
    if (rtw_drv_log_level < 4) {
      uVar8 = uVar4 >> 0xc & 0x18 | (uVar4 & 0xfffff) >> 0x11 | (uVar4 & 0xf) << 5 | uVar4 & 0x2000
              | (uVar3 & 0x78) << 6;
    }
    else {
      printk("%s%sRTW: [RF] [kfree] 8822b 2g rf(0x51)=0x%X rf(0x52)=0x%X path=%d\n",&_LC1,&_LC1,
             uVar3,uVar4,param_2);
      uVar9 = (uVar4 & 0xfffff) >> 0x11;
      uVar6 = (uVar4 & 0xf) << 5;
      uVar7 = uVar4 >> 0xc & 0x18;
      uVar8 = uVar9 | uVar6 | uVar4 & 0x2000 | uVar7 | (uVar3 & 0x78) << 6;
      if ((*(uint *)(param_1 + 0x27c8) & 0x20000000) == 0) goto LAB_000f68aa;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [RF] [kfree] 8822b 2g original pa_bias=%d rf_reg_3f=0x%X path=%d\n",&_LC1,
               &_LC1,param_3,uVar8,param_2);
        iVar10 = (int)(char)((char)((uVar3 & 0x78) >> 3) + cVar2);
        iVar1 = UnsignedSaturate(iVar10,3);
        UnsignedDoesSaturate(iVar10,3);
        uVar3 = uVar9 | uVar6 | uVar4 & 0x2000 | uVar7 | iVar1 << 9;
        if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8822b 2g 0x%X 0x%X pa_bias=%d rfreg_3f=0x%X path=%d\n",&_LC1
                 ,&_LC1,0x3d5,0x3d6,iVar1,uVar3,param_2);
        }
        goto LAB_000f66b6;
      }
    }
    iVar10 = (int)(char)(cVar2 + (char)((uVar8 & 0x1fff) >> 9));
    iVar1 = UnsignedSaturate(iVar10,3);
    UnsignedDoesSaturate(iVar10,3);
    uVar3 = uVar8 & 0x21ff | iVar1 << 9;
  }
LAB_000f66b6:
  odm_set_rf_reg(param_1,param_2,0xef,0x400,1);
  odm_set_rf_reg(param_1,param_2,0x33,0xfffff,0);
  odm_set_rf_reg(param_1,param_2,0x3f,0xfffff,uVar3);
  odm_set_rf_reg(param_1,param_2,0x33,1,1);
  odm_set_rf_reg(param_1,param_2,0x3f,0xfffff,uVar3);
  odm_set_rf_reg(param_1,param_2,0x33,2,1);
  odm_set_rf_reg(param_1,param_2,0x3f,0xfffff,uVar3);
  odm_set_rf_reg(param_1,param_2,0x33,3,3);
  odm_set_rf_reg(param_1,param_2,0x3f,0xfffff,uVar3);
  odm_set_rf_reg(param_1,param_2,0xef,0x400,0);
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    uVar5 = odm_get_rf_reg(param_1,param_2,0x3f,0x1e00);
    printk("%s%sRTW: [RF] [kfree] 8822b 2g tx pa bias rf_0x3f(0x%X) path=%d\n",&_LC1,&_LC1,uVar5,
           param_2);
  }
  return;
}

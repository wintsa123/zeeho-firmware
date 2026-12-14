// 功能：实现 phydm_rate_id_mapping：处理相关业务逻辑；调用 phydm_rftype2rateid_ac40、phydm_rftype2rateid_ac80、printk、phydm_rftype2rateid_2g_n40、phydm_rftype2rateid_2g_n20，使用字符串 "%s%sRTW: [PHYDM] wireless_mode= (( 0x%x )), r…"，并访问全局量 LAB_000d785e，按多分支选择处理路径。
// 名称：phydm_rate_id_mapping
// 地址：0xd774c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 phydm_rate_id_mapping(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x28) & 0x200) == 0) {
    if (param_2 < 0x21) {
      if (param_2 != 0) {
        switch(param_2) {
        case 1:
          goto switchD_000d778a_caseD_1;
        case 2:
          goto switchD_000d778a_caseD_2;
        case 4:
          return 6;
        case 0x10:
          goto switchD_000d778a_caseD_10;
        case 0x20:
          goto switchD_000d778a_caseD_20;
        }
      }
switchD_000d778a_caseD_3:
      uVar1 = 0;
    }
    else {
joined_r0x000d794a:
      if (param_2 != 0x80) goto joined_r0x000d7804;
LAB_000d785e:
      if (param_4 < 2) {
        uVar1 = phydm_rftype2rateid_ac40(param_1,param_3);
      }
      else {
        uVar1 = phydm_rftype2rateid_ac80(param_1,param_3);
      }
    }
    goto LAB_000d7836;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [PHYDM] wireless_mode= (( 0x%x )), rf_type = (( 0x%x )), BW = (( 0x%x ))\n",
           &_LC8,&_LC8,param_2,param_3,param_4);
    if (0x20 < param_2) goto joined_r0x000d794a;
    switch(param_2) {
    case 1:
      goto switchD_000d778a_caseD_1;
    case 2:
      goto switchD_000d778a_caseD_2;
    default:
      goto switchD_000d778a_caseD_3;
    case 4:
      uVar1 = 6;
      break;
    case 0x10:
      goto switchD_000d778a_caseD_10;
    case 0x20:
      goto switchD_000d778a_caseD_20;
    }
    goto LAB_000d7836;
  }
  if (0x20 < param_2) {
    if (param_2 == 0x80) goto LAB_000d785e;
joined_r0x000d7804:
    if ((param_2 != 0x100) && (param_2 != 0x40)) goto switchD_000d778a_caseD_3;
    uVar1 = phydm_rftype2rateid_ac80(param_1,param_3);
    goto LAB_000d7836;
  }
  switch(param_2) {
  case 1:
switchD_000d778a_caseD_1:
    uVar1 = 7;
    break;
  case 2:
switchD_000d778a_caseD_2:
    uVar1 = 8;
    break;
  default:
    goto switchD_000d778a_caseD_3;
  case 4:
    uVar1 = 6;
    goto LAB_000d7842;
  case 0x10:
switchD_000d778a_caseD_10:
    if (param_4 == 1) {
      uVar1 = phydm_rftype2rateid_2g_n40(param_1,param_3);
    }
    else {
      uVar1 = phydm_rftype2rateid_2g_n20(param_1,param_3);
    }
    break;
  case 0x20:
switchD_000d778a_caseD_20:
    uVar1 = phydm_rftype2rateid_5g_n(param_1,param_3);
  }
LAB_000d7836:
  if ((*(uint *)(param_1 + 0x28) & 0x200) != 0) {
LAB_000d7842:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] RA rate ID = (( 0x%x ))\n",&_LC8,&_LC8,uVar1);
    }
  }
  return uVar1;
}

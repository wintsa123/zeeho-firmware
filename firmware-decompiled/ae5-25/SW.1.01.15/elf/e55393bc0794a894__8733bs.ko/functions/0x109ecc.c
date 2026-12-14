// 功能：实现 _dpk_gainloss_auto_agc_8733b：处理相关业务逻辑；调用 odm_get_rf_reg、printk、_dpk_one_shot_8733b、_dpk_dbg_report_read_8733b、odm_set_rf_reg，使用字符串 "%s%sRTW: [RF] [DPK][AGC] Start TXAGC=0x%x, PG…"，并访问全局量 LAB_0010a1ea，按多分支选择处理路径。
// 名称：_dpk_gainloss_auto_agc_8733b
// 地址：0x109ecc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool _dpk_gainloss_auto_agc_8733b(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint *puVar9;
  bool bVar10;

  uVar1 = odm_get_rf_reg(param_1,0,0x8f,0xe000);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK][AGC] Start TXAGC=0x%x, PGA=0x%x\n",&_LC11,&_LC11,param_3,uVar1);
  }
  bVar7 = 0;
  uVar8 = 0;
  bVar2 = 0;
  puVar9 = (uint *)(param_1 + 0x27c8);
  iVar6 = 0;
  do {
    switch(iVar6) {
    case 0:
      bVar2 = odm_get_rf_reg(param_1,param_2,1,0x1f);
      _dpk_one_shot_8733b(param_1,param_2,1);
      uVar8 = _dpk_dbg_report_read_8733b(param_1,2);
      uVar8 = (uVar8 & 0x7ffff) >> 0x10;
      odm_set_rf_reg(param_1,0,0x8f,0xe000,uVar8);
      ODM_delay_us(10);
      if (((*puVar9 & 8) != 0) && (3 < rtw_drv_log_level)) {
        uVar4 = odm_get_rf_reg(param_1,0,0x8f,0xfffff);
        printk("%s%sRTW: [RF] [DPK][AGC] auto_PGA=0x%x, RF_0x8f=0x%x\n",&_LC11,&_LC11,uVar8,uVar4);
      }
      _dpk_one_shot_8733b(param_1,param_2,5);
      iVar3 = _dpk_agc_tune_8733b(param_1,param_2,bVar2);
      _dpk_dbg_report_read_8733b(param_1,0xc);
      bVar7 = bVar7 + 1;
      iVar5 = iVar6;
      break;
    case 1:
      if (bVar2 < 5) {
        if ((*(uint *)(param_1 + 0x27c8) & 8) == 0) {
          return false;
        }
        if (rtw_drv_log_level < 4) {
          bVar10 = false;
          goto LAB_0010a1ea;
        }
        printk("%s%sRTW: [RF] [DPK][AGC] TXAGC@ lower bound!!\n",&_LC11,&_LC11);
        bVar10 = false;
        goto LAB_0010a230;
      }
      bVar2 = bVar2 - 2;
      odm_set_rf_reg(param_1,param_2,1,0x1f,bVar2);
      if (((*puVar9 & 8) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [DPK][AGC] TXAGC(-2) = 0x%x\n",&_LC11,&_LC11,bVar2);
      }
      bVar7 = bVar7 + 1;
      iVar5 = 0;
      iVar3 = 0;
      break;
    case 2:
      if (bVar2 == 0x1f) {
        bVar10 = param_2 == 1;
        if ((*(uint *)(param_1 + 0x27c8) & 8) == 0) {
          return bVar10;
        }
        if (rtw_drv_log_level < 4) goto LAB_0010a1ea;
        printk("%s%sRTW: [RF] [DPK][AGC] TXAGC@ upper bound!!\n",&_LC11,&_LC11);
        goto LAB_0010a230;
      }
      if (bVar2 < 0x1d) {
        if (bVar2 < 0x15) {
          bVar2 = bVar2 + 3;
          if (((*puVar9 & 8) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [RF] [DPK][AGC] TXAGC(+3) = 0x%x\n",&_LC11,&_LC11,bVar2);
          }
        }
        else {
          bVar2 = bVar2 + 2;
          if (((*puVar9 & 8) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [RF] [DPK][AGC] TXAGC(+2) = 0x%x\n",&_LC11,&_LC11,bVar2);
          }
        }
      }
      else {
        bVar2 = bVar2 + 1;
        if (((*puVar9 & 8) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [DPK][AGC] TXAGC(+1) = 0x%x\n",&_LC11,&_LC11,bVar2);
        }
      }
      odm_set_rf_reg(param_1,param_2,1,0x1f,bVar2);
      bVar7 = bVar7 + 1;
      iVar5 = 0;
      iVar3 = 0;
      break;
    case 3:
      bVar2 = _dpk_gainloss_result_8733b(param_1,param_2,3);
      uVar8 = (int)(10 - (uint)bVar2) / 3 + uVar8 & 0xff;
      if (5 < uVar8) {
        uVar8 = 6;
      }
      odm_set_rf_reg(param_1,0,0x8f,0xe000,uVar8);
      if ((*(uint *)(param_1 + 0x27c8) & 8) == 0) {
        return true;
      }
      if (rtw_drv_log_level < 4) {
        bVar10 = true;
        goto LAB_0010a1ea;
      }
      uVar4 = odm_get_rf_reg(param_1,0,0x8f,0xfffff);
      printk("%s%sRTW: [RF] [DPK][AGC] new_PGA=0x%x, RF_0x8f=0x%x\n",&_LC11,&_LC11,uVar8,uVar4);
      bVar10 = true;
      goto LAB_0010a230;
    case 4:
      if (uVar8 == 0) {
        bVar10 = false;
        if ((*(uint *)(param_1 + 0x27c8) & 8) == 0) {
          return false;
        }
        if (rtw_drv_log_level < 4) goto LAB_0010a1ea;
        printk("%s%sRTW: [RF] [DPK][AGC] AUTO PGA fail!!!\n",&_LC11,&_LC11);
        goto LAB_0010a230;
      }
      iVar3 = 0;
      odm_set_rf_reg(param_1,0,0x8f,0xe000,0);
      bVar7 = bVar7 + 2;
      iVar5 = 0;
      break;
    default:
      iVar5 = 1;
      iVar3 = iVar6;
    }
    bVar10 = bVar7 == 5;
    if (bVar7 < 6) {
      bVar10 = iVar5 == 0;
    }
    iVar6 = iVar3;
  } while (bVar10);
  bVar10 = false;
LAB_0010a230:
  if ((*(uint *)(param_1 + 0x27c8) & 8) != 0) {
LAB_0010a1ea:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [RF] [DPK][AGC] cnt %d, agc_done = 0x%x\n",&_LC11,&_LC11,bVar7,bVar10);
    }
  }
  return bVar10;
}

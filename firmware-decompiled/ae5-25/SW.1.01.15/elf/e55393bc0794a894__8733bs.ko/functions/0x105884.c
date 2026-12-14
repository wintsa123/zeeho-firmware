// 功能：实现 halrf_tssi_set_de_for_tx_verify_8733b：检查条件或比较数据并返回判断结果；调用 printk、odm_get_bb_reg、phydm_get_tssi_trim_de、odm_set_bb_reg，使用字符串 "%s%sRTW: [RF] [RF][TSSI] ======>%s "，根据条件分支处理，读写参数对象字段。
// 名称：halrf_tssi_set_de_for_tx_verify_8733b
// 地址：0x105884
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_tssi_set_de_for_tx_verify_8733b
               (int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;

  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,
           "halrf_tssi_set_de_for_tx_verify_8733b",param_4);
  }
  cVar1 = odm_get_bb_reg(param_1,0x1884,0x100000);
  cVar2 = phydm_get_tssi_trim_de(param_1,param_3);
  iVar4 = (int)(char)(param_2 + cVar2);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI]de= 0x%x\n",&_LC2,&_LC2,iVar4,param_4);
  }
  if (cVar1 == '\0') {
    odm_set_bb_reg(param_1,0x4334,0xff00000,iVar4);
    odm_set_bb_reg(param_1,0x43b0,0xff,iVar4);
    odm_set_bb_reg(param_1,0x43b0,0xff000000,iVar4);
    odm_set_bb_reg(param_1,0x43b0,0xff00,iVar4);
    odm_set_bb_reg(param_1,0x43b0,0xff0000,iVar4);
    odm_set_bb_reg(param_1,0x433c,0xff00000,iVar4);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      uVar3 = odm_get_bb_reg(param_1,0x4334,0xffffffff);
      printk("%s%sRTW: [RF] [RF][TSSI]0x4334= 0x%x\n",&_LC2,&_LC2,uVar3);
    }
  }
  else {
    odm_set_bb_reg(param_1,0x4344,0xff00000,iVar4);
    odm_set_bb_reg(param_1,0x43b4,0xff,iVar4);
    odm_set_bb_reg(param_1,0x43b4,0xff00,iVar4);
    odm_set_bb_reg(param_1,0x43b4,0xff0000,iVar4);
    odm_set_bb_reg(param_1,0x43b4,0xff000000,iVar4);
    odm_set_bb_reg(param_1,0x43b8,0xff,iVar4);
    odm_set_bb_reg(param_1,0x434c,0xff00000,iVar4);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      uVar3 = odm_get_bb_reg(param_1,0x4344,0xffffffff);
      printk("%s%sRTW: [RF] [RF][TSSI]0x4344= 0x%x\n",&_LC2,&_LC2,uVar3);
    }
  }
  return;
}

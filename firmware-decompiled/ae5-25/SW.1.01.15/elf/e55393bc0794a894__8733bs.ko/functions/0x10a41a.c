// 功能：实现 _dpk_one_path_8733b：处理相关业务逻辑；调用 odm_get_rf_reg、odm_get_bb_reg、printk、odm_set_bb_reg、_dpk_one_shot_8733b，使用字符串 "%s%sRTW: [RF] [DPK][DO_DPK] RF0x1 = 0x%x, txa…"，根据条件分支处理，读写参数对象字段。
// 名称：_dpk_one_path_8733b
// 地址：0x10a41a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _dpk_one_path_8733b(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined4 local_20 [2];

  local_20[0] = 0x3ff;
  local_20[1] = 0x3ff0000;
  uVar2 = odm_get_rf_reg(param_1,param_2,1,0xfffff);
  uVar2 = uVar2 & 0x1f;
  *(char *)(param_1 + param_2 + 0x5e14) = (char)uVar2;
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    uVar7 = odm_get_rf_reg(param_1,param_2,1,0xfffff);
    uVar3 = odm_get_bb_reg(param_1,0x42f0,0xff00);
    printk("%s%sRTW: [RF] [DPK][DO_DPK] RF0x1 = 0x%x, txagc_bb = 0x%x\n",&_LC11,&_LC11,uVar7,uVar3);
  }
  bVar8 = uVar2 == 0x1e;
  if (uVar2 < 0x1f) {
    bVar8 = param_2 == 1;
  }
  if (bVar8) {
    uVar2 = uVar2 + 1;
  }
  if (*(char *)(param_1 + 0x5dcf) == '\0') {
    odm_set_bb_reg(param_1,0x1bb8,0x10,0);
  }
  else {
    odm_set_bb_reg(param_1,0x1bc4,local_20[param_2],*(undefined2 *)(param_1 + param_2 * 2 + 0x5e1a))
    ;
    odm_set_bb_reg(param_1,0x1bb8,3);
    odm_set_bb_reg(param_1,0x1bb8,3,2);
    odm_set_bb_reg(param_1,0x1bb8,0x10,1);
  }
  sVar1 = (0x19 - uVar2) * 8 + 0x50;
  iVar6 = (int)sVar1;
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK][DO_DPK] PWSF = 0x%x\n",&_LC11,&_LC11,iVar6);
  }
  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x1bd8,0x1ff000,iVar6);
  }
  else {
    odm_set_bb_reg(param_1,0x1bd8,0x3fe00000,iVar6);
  }
  *(short *)(param_1 + param_2 * 2 + 0x5e1e) = sVar1;
  odm_set_bb_reg(param_1,0x1bec,0xe00000,6);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    uVar7 = odm_get_rf_reg(param_1,param_2,1,0xfffff);
    uVar3 = odm_get_bb_reg(param_1,0x1bd8,0xffffffff);
    printk("%s%sRTW: [RF] [DPK][DO_DPK] S%d RF 0x1=0x%x, R_0x1bd8=0x%x\n",&_LC11,&_LC11,param_2,
           uVar7,uVar3);
  }
  iVar6 = _dpk_one_shot_8733b(param_1,param_2,5);
  uVar7 = 0;
  if (iVar6 == 0) {
    uVar7 = _dpk_one_shot_8733b(param_1,param_2,2);
  }
  uVar3 = _dpk_thermal_read_8733b(param_1,param_2);
  *(char *)(param_1 + param_2 + 0x5dd4) = (char)uVar3;
  if ((((((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) &&
       (printk("%s%sRTW: [RF] [DPK_track] S%d thermal at K= %d\n",&_LC11,&_LC11,param_2,uVar3),
       (*(uint *)(param_1 + 0x27c8) & 8) != 0)) &&
      ((3 < rtw_drv_log_level &&
       (printk("%s%sRTW: [RF] [DPK][DO_DPK] =========== DPK fail report  ===========\n",&_LC11,
               &_LC11,rtw_drv_log_level,uVar3), (*(uint *)(param_1 + 0x27c8) & 8) != 0)))) &&
     (3 < rtw_drv_log_level)) {
    uVar3 = odm_get_bb_reg(param_1,0x1b20,0xffffffff);
    uVar4 = odm_get_bb_reg(param_1,0x1bcc,0xffffffff);
    uVar5 = odm_get_bb_reg(param_1,0x1bf8,0xffffffff);
    printk("%s%sRTW: [RF] [DPK][DO_DPK] 0x1b20=0x%x, 0x1bcc=0x%x, 0x1bf8=0x%x\n",&_LC11,&_LC11,uVar3
           ,uVar4,uVar5);
  }
  iVar6 = _dpk_gainloss_result_8733b(param_1,param_2,0);
  if (iVar6 != 0x4000000) {
    uVar7 = 1;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK][DO_DPK] DPK Fail = %x\n",&_LC11,&_LC11,uVar7);
  }
  _dpk_pas_read_8733b(param_1,param_2);
  return uVar7;
}

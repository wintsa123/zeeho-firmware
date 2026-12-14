// 功能：实现 _dpk_set_gain_scaling：设置、写入或发送数据；调用 odm_read_4byte、odm_write_4byte、__aeabi_uidiv、odm_set_bb_reg、printk，使用字符串 "%s%sRTW: [RF] [IQK] reg_1bfc =0x%x, lut_pw =0…"，根据条件分支处理，读写参数对象字段。
// 名称：_dpk_set_gain_scaling
// 地址：0xfee82
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dpk_set_gain_scaling(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  uVar2 = odm_read_4byte(param_1,0x1b00);
  uVar3 = odm_read_4byte(param_1,0x1b08);
  uVar4 = odm_read_4byte(param_1,0x1bd4);
  uVar5 = odm_read_4byte(param_1,0x1bdc);
  odm_write_4byte(param_1,0x1b00,0xf8000008);
  odm_write_4byte(param_1,0x1b08,0x80);
  odm_write_4byte(param_1,0x1bd4,0x40001);
  odm_write_4byte(param_1,0x1bdc,0xc0000081);
  uVar6 = odm_read_4byte(param_1,0x1bfc);
  uVar8 = (uVar6 & 0x3fffff) >> 0xb;
  uVar9 = uVar6 & 0x7ff;
  if ((uVar6 & 0x200000) != 0) {
    uVar8 = 0x800 - uVar8;
  }
  if ((uVar6 & 0x400) != 0) {
    uVar9 = 0x800 - uVar9;
  }
  uVar7 = uVar8 + uVar9 >> 1;
  uVar1 = __aeabi_uidiv(0x800000,uVar7);
  odm_set_bb_reg(param_1,0x1b98,0xffff,uVar1);
  odm_set_bb_reg(param_1,0x1b98,0xffff0000,uVar1);
  odm_write_4byte(param_1,0x1b00,uVar2);
  odm_write_4byte(param_1,0x1b08,uVar3);
  odm_write_4byte(param_1,0x1bd4,uVar4);
  odm_write_4byte(param_1,0x1bdc,uVar5);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar2 = odm_read_4byte(param_1,0x1b98);
    printk("%s%sRTW: [RF] [IQK] reg_1bfc =0x%x, lut_pw =0x%x, lut_i = 0x%x, lut_q = 0x%x, lut_pw_avg = 0x%x, gain_scaling = 0x%x, 0x1b98 =0x%x!!!\n"
           ,&_LC9,&_LC9,uVar6,uVar8 * uVar8 + uVar9 * uVar9,uVar8,uVar9,uVar7,uVar1,uVar2);
  }
  return;
}

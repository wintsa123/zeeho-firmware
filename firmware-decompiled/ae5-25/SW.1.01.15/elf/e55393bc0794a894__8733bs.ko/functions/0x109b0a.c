// 功能：实现 _dpk_manual_lut_write_8733b：设置、写入或发送数据；调用 odm_write_1byte、odm_set_bb_reg、odm_get_bb_reg，包含循环遍历。
// 名称：_dpk_manual_lut_write_8733b
// 地址：0x109b0a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_manual_lut_write_8733b
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;

  odm_write_1byte(param_1,0x1b00,8,param_4,param_4);
  odm_write_1byte(param_1,0x1b08,0x80);
  odm_write_1byte(param_1,0x1bd6,0x42);
  uVar4 = param_2 << 5;
  odm_set_bb_reg(param_1,0x1bdc,0xffffffff,uVar4 | 0xc0000087);
  uVar1 = odm_get_bb_reg(param_1,0x1bfc,0xffffffff);
  odm_set_bb_reg(param_1,0x1bdc,0xc0000000,3);
  uVar3 = 0;
  do {
    odm_write_1byte(param_1,0x1bdc,uVar4 & 0xff | uVar3 | 1);
    odm_set_bb_reg(param_1,0x1bdc,0x3fffff00,uVar1);
    uVar3 = uVar3 + 2 & 0xff;
  } while (uVar3 != 6);
  odm_set_bb_reg(param_1,0x1bdc,0xc0000000,2);
  bVar2 = 0;
  do {
    odm_write_1byte(param_1,0x1bdc,(byte)uVar4 | bVar2 | 0x81);
    odm_set_bb_reg(param_1,0x1bdc,0x3fffff00,uVar1);
    bVar2 = bVar2 + 2;
  } while (bVar2 != 6);
  odm_set_bb_reg(param_1,0x1bdc,0xffffffff,0);
  return;
}

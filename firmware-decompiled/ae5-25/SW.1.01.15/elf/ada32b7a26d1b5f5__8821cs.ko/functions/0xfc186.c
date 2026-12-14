// 功能：实现 _iqk_reload_iqk_setting_8821c：处理相关业务逻辑；调用 odm_set_bb_reg、odm_write_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_iqk_reload_iqk_setting_8821c
// 地址：0xfc186
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_reload_iqk_setting_8821c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;

  if (param_3 != 0) {
    piVar6 = (int *)(param_1 + param_2 * 0x40 + 0x395c);
    uVar5 = 0;
    while( true ) {
      odm_set_bb_reg(param_1,0x1b00,0xffffffff,0xf8000008);
      odm_set_bb_reg(param_1,0x1b2c,0xffffffff,7);
      odm_set_bb_reg(param_1,0x1b38,0xffffffff,0x20000000);
      odm_set_bb_reg(param_1,0x1b3c,0xffffffff,0x20000000);
      odm_set_bb_reg(param_1,0x1bcc,0xffffffff,0);
      if ((uVar5 & 0xff) == 0) {
        uVar1 = 3;
      }
      else {
        uVar1 = 1;
      }
      odm_set_bb_reg(param_1,0x1b0c,0x3000,uVar1);
      odm_set_bb_reg(param_1,0x1bd4,0x1f0000,0x10);
      uVar2 = 0xc0000000 >> (uVar5 & 0xff);
      uVar4 = uVar2 + 0x20;
      piVar3 = piVar6;
      do {
        odm_write_4byte(param_1,0x1bd8,uVar2 + piVar3[1] * 0x200 + 3);
        odm_write_4byte(param_1,0x1bd8,uVar2 + piVar3[0x31] * 0x200 + 1);
        uVar2 = uVar2 + 4;
        piVar3 = piVar3 + 1;
      } while (uVar4 != uVar2);
      if ((uVar5 & 0xff) == 0) {
        odm_set_bb_reg(param_1,0xc94,1,*(byte *)(param_1 + (param_2 + 0x1c) * 2 + 0x3924) ^ 1);
      }
      else {
        odm_set_bb_reg(param_1,0xc94,0x400,*(byte *)(param_1 + param_2 * 2 + 0x395c + uVar5) ^ 1);
      }
      piVar6 = piVar6 + 8;
      if (uVar5 == (param_3 - 1U & 0xff)) break;
      uVar5 = uVar5 + 1;
    }
  }
  odm_set_bb_reg(param_1,0x1bd8,0xffffffff,0);
  odm_set_bb_reg(param_1,0x1b0c,0x3000,0);
  return;
}

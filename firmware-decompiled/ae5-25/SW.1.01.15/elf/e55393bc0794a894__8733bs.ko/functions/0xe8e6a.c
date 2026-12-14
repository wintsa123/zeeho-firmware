// 功能：实现 phydm_psd_para_setting：处理相关业务逻辑；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_psd_para_setting
// 地址：0xe8e6a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_psd_para_setting
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,short param_5,
               undefined1 param_6,undefined1 param_7,byte param_8,undefined1 param_9)

{
  uint uVar1;
  undefined4 uVar2;

  *(short *)(param_1 + 0x62a8) = param_5;
  if (param_2 == 0) {
    param_2 = 1;
  }
  *(short *)(param_1 + 0x62a6) = (short)param_2;
  *(ushort *)(param_1 + 0x62b4) = (ushort)param_8;
  *(undefined1 *)(param_1 + 0x633c) = param_9;
  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x1000000) == 0) {
    if (param_5 == 0x80) {
      uVar2 = 0;
    }
    else if (param_5 == 0x100) {
      uVar2 = 1;
    }
    else if (param_5 == 0x200) {
      uVar2 = 2;
    }
    else if (param_5 == 0x400) {
      uVar2 = 3;
    }
    else {
      uVar2 = 0;
    }
  }
  else if (param_5 == 0x80) {
    uVar2 = 3;
  }
  else if (param_5 == 0x100) {
    uVar2 = 2;
  }
  else if (param_5 == 0x200) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  if ((uVar1 & 0x334c000) == 0) {
    if ((uVar1 & 0x820e6) == 0) {
      if ((uVar1 & 0xc00000) != 0) {
        odm_set_bb_reg(param_1,0x808,0xc0000);
        odm_set_bb_reg(param_1,0x808,0x300000,param_3);
        odm_set_bb_reg(param_1,0x808,0xc00000,uVar2);
        odm_set_bb_reg(param_1,0x804,0x30,param_6);
        odm_set_bb_reg(param_1,0x80c,0x800000,param_7);
      }
    }
    else {
      odm_set_bb_reg(param_1,0x910,0xc00);
      odm_set_bb_reg(param_1,0x910,0x3000,param_3);
      odm_set_bb_reg(param_1,0x910,0xc000,uVar2);
      odm_set_bb_reg(param_1,0x910,0x30000,param_6);
      odm_set_bb_reg(param_1,0x910,0x800000,param_7);
    }
  }
  else {
    odm_set_bb_reg(param_1,0x1e8c,0x1800,param_3);
    odm_set_bb_reg(param_1,0x1e8c,0x6000,uVar2);
    odm_set_bb_reg(param_1,0x1e8c,0x60000,param_6);
    odm_set_bb_reg(param_1,0x1e88,0x3000000,param_7);
  }
  return;
}

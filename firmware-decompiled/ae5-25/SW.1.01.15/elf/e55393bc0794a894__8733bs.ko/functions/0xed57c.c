// 功能：实现 phydm_phystat_rpt_jgr3：处理相关业务逻辑；调用 odm_set_bb_reg、odm_get_bb_reg，根据条件分支处理，返回处理结果。
// 名称：phydm_phystat_rpt_jgr3
// 地址：0xed57c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte phydm_phystat_rpt_jgr3(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;

  odm_set_bb_reg(param_1,0x8c4,0xfff000,0x448);
  odm_set_bb_reg(param_1,0x8c0,0xffff,0x4001);
  odm_set_bb_reg(param_1,0x8c0,0x3c00000,1);
  odm_set_bb_reg(param_1,0x1c3c,0xfff00,0x380);
  if (param_2 == 0) {
    if (param_3 == 0) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,1);
      bVar1 = 0;
    }
    else if (param_3 == 1) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,2);
      bVar1 = 0;
    }
    else if (param_3 == 2) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,3);
      bVar1 = 0;
    }
    else if (param_3 == 3) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,4);
      bVar1 = 0;
    }
    else {
      bVar1 = 0;
    }
  }
  else if (param_2 == 1) {
    if (param_3 == 0) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x10);
    }
    else if (param_3 == 1) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x11);
    }
    else if (param_3 == 2) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x12);
    }
    else if (param_3 == 3) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x13);
    }
    bVar1 = odm_get_bb_reg(param_1,0x2dbc,0xff);
  }
  else if (param_2 == 2) {
    if (param_3 == 0) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x14);
    }
    else if (param_3 == 1) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x15);
    }
    else if (param_3 == 2) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x16);
    }
    else if (param_3 == 3) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x17);
    }
    bVar1 = odm_get_bb_reg(param_1,0x2dbc,0xff);
  }
  else if (param_2 == 3) {
    if (param_3 == 0) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x18);
    }
    else if (param_3 == 1) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x19);
    }
    else if (param_3 == 2) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x1a);
    }
    else if (param_3 == 3) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x1b);
    }
    bVar1 = odm_get_bb_reg(param_1,0x2dbc,0xff);
  }
  else if (param_2 == 4) {
    odm_set_bb_reg(param_1,0x8c0,0x3c00000,2);
    if (param_3 == 0) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0xd);
      bVar1 = odm_get_bb_reg(param_1,0x2dbc,0x3f);
    }
    else if (param_3 == 1) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0xd);
      bVar1 = odm_get_bb_reg(param_1,0x2dbc,0xc0);
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0xe);
      cVar2 = odm_get_bb_reg(param_1,0x2dbc,0xf);
      bVar1 = cVar2 << 2 | bVar1;
    }
    else if (param_3 == 2) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0xe);
      bVar1 = odm_get_bb_reg(param_1,0x2dbc,0xf0);
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0xf);
      cVar2 = odm_get_bb_reg(param_1,0x2dbc,3);
      bVar1 = cVar2 << 4 | bVar1;
    }
    else if (param_3 == 3) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x10);
      bVar1 = odm_get_bb_reg(param_1,0x2dbc,0x3f);
    }
    else {
      bVar1 = 0;
    }
  }
  else if (param_2 == 5) {
    odm_set_bb_reg(param_1,0x8c0,0x3c00000,2);
    if (param_3 == 0) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x12);
    }
    else if (param_3 == 1) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x13);
    }
    else if (param_3 == 2) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x14);
    }
    else if (param_3 == 3) {
      odm_set_bb_reg(param_1,0x8c4,0x3ff,0x15);
    }
    bVar1 = odm_get_bb_reg(param_1,0x2dbc,0xff);
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}

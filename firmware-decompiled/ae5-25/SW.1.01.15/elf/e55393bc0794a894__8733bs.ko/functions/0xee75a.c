// 功能：实现 phydm_set_mac_phy_txinfo_jgr3：设置、写入或发送数据；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_mac_phy_txinfo_jgr3
// 地址：0xee75a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_mac_phy_txinfo_jgr3(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;

  odm_set_bb_reg(param_1,0xa58,0x3f8000,*(undefined1 *)(param_2 + 1),param_4);
  odm_set_bb_reg(param_1,0x900,2,(*(byte *)(param_2 + 3) & 3) >> 1);
  bVar1 = *(char *)(param_2 + 4) - 1;
  *(byte *)(param_2 + 4) = bVar1;
  odm_set_bb_reg(param_1,0x900,0xff000000,
                 (uint)*(byte *)(param_2 + 2) | ((*(byte *)(param_2 + 3) & 0x1f) >> 2) << 4 |
                 (uint)bVar1 << 6);
  if (*(char *)(param_2 + 2) == '\x01') {
    odm_set_bb_reg(param_1,0x1ae0,0x7000,5,param_4);
  }
  else {
    if (*(char *)(param_2 + 2) == '\x02') {
      uVar2 = 6;
    }
    else {
      uVar2 = 0;
    }
    odm_set_bb_reg(param_1,0x1ae0,0x7000,uVar2,param_4);
  }
  if (*(char *)(param_1 + 0x63f6) == '\0') {
    if (*(char *)(param_1 + 0x63f7) == '\0') {
      odm_set_bb_reg(param_1,0x900,1,0);
      odm_set_bb_reg(param_1,0x900,4,0);
    }
    else {
      odm_set_bb_reg(param_1,0x900,1,0);
      odm_set_bb_reg(param_1,0x900,4,1);
    }
  }
  else {
    odm_set_bb_reg(param_1,0x900,1);
    odm_set_bb_reg(param_1,0x900,4,0);
  }
  odm_set_bb_reg(param_1,0x9b8,0xffff0000,*(undefined2 *)(param_2 + 6));
  return;
}

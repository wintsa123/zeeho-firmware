// 功能：实现 phydm_set_edcca_threshold：设置、写入或发送数据；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_edcca_threshold
// 地址：0xd84a2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_edcca_threshold(int param_1,byte param_2,byte param_3)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x334c000) == 0) {
    if ((uVar1 & 0xc31f19) == 0) {
      if ((uVar1 & 0x820e6) != 0) {
        odm_set_bb_reg(param_1,0x8a4,0xff,param_3);
        odm_set_bb_reg(param_1,0x8a4,0xff00,param_2);
      }
    }
    else {
      odm_set_bb_reg(param_1,0xc4c,0xff,param_3);
      odm_set_bb_reg(param_1,0xc4c,0xff0000,param_2);
    }
  }
  else {
    odm_set_bb_reg(param_1,0x84c,0xff0000,param_3 + 0x80);
    odm_set_bb_reg(param_1,0x84c,0xff000000,param_2 + 0x80);
  }
  return;
}

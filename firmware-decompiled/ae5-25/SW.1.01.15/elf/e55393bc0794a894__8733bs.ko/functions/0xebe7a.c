// 功能：实现 phydm_stop_3_wire：清理、释放相关资源或注销对象；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_stop_3_wire
// 地址：0xebe7a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_stop_3_wire(int param_1,int param_2)

{
  if (param_2 == 1) {
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
        odm_set_bb_reg(param_1,0x88c,0xf00000,0xf);
      }
      else {
        odm_set_bb_reg(param_1,0xc00,0xf,4);
        odm_set_bb_reg(param_1,0xe00,0xf,4);
      }
    }
    else {
      odm_set_bb_reg(param_1,0x180c,3,0);
      odm_set_bb_reg(param_1,0x180c,0x10000000,1);
    }
  }
  else if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x820e6) == 0) {
      odm_set_bb_reg(param_1,0x88c,0xf00000,0);
    }
    else {
      odm_set_bb_reg(param_1,0xc00,0xf,7);
      odm_set_bb_reg(param_1,0xe00,0xf,7);
    }
  }
  else {
    odm_set_bb_reg(param_1,0x180c,3);
    odm_set_bb_reg(param_1,0x180c,0x10000000,1);
  }
  return;
}

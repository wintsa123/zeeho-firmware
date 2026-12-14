// 功能：实现 phydm_bb_dbg_port_clock_en：处理相关业务逻辑；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_bb_dbg_port_clock_en
// 地址：0xca71e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_bb_dbg_port_clock_en(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x50) & 0x820a0) != 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 7;
    }
    odm_set_bb_reg(param_1,0x198c,7,uVar1,param_4);
  }
  return;
}

// 功能：实现 halrf_set_tssi_enable：初始化、分配或创建对象并建立所需关联；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：halrf_set_tssi_enable
// 地址：0xec810
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_set_tssi_enable(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x1264) = 0;
    odm_set_bb_reg(param_1,0x1e7c,0x40000000,0,param_4);
  }
  else {
    *(undefined1 *)(param_1 + 0x1264) = 4;
    odm_set_bb_reg(param_1,0x1e7c,0x40000000,1,param_4);
  }
  return;
}

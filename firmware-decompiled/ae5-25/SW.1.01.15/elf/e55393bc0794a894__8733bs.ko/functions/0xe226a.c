// 功能：实现 phydm_la_init：初始化、分配或创建对象并建立所需关联；调用 phydm_la_set_buff_mode、phydm_la_bb_adv_reset_jgr3，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_init
// 地址：0xe226a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_init(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x33ef0a0) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x6354) = 0;
  *(undefined1 *)(param_1 + 0x638c) = 1;
  *(undefined1 *)(param_1 + 0x638d) = 0;
  *(undefined4 *)(param_1 + 0x6388) = 0xffffffff;
  phydm_la_set_buff_mode();
  phydm_la_bb_adv_reset_jgr3(param_1);
  return;
}

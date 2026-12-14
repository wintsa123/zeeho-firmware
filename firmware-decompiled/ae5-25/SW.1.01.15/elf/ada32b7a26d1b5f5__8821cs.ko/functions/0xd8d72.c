// 功能：实现 phydm_rate_adaptive_mask_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x3dcb、0x3dbb、0x3dbc。
// 名称：phydm_rate_adaptive_mask_init
// 地址：0xd8d72
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_rate_adaptive_mask_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x3dcb) = 0x23;
  *(undefined1 *)(param_1 + 0x3dbb) = 0;
  *(undefined1 *)(param_1 + 0x3dbc) = 0;
  return;
}

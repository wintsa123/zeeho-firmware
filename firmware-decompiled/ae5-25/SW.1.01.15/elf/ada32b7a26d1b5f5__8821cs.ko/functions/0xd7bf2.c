// 功能：功能未能确认；可见对 odm_move_memory 的调用。
// 名称：phydm_ra_mask_report_c2h_result
// 地址：0xd7bf2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_mask_report_c2h_result
               (int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  *param_2 = *(undefined1 *)(param_1 + 0x3dd0);
  odm_move_memory(param_1,param_2 + 1,param_1 + 0x3dd1,8,param_4);
  return;
}

// 功能：实现 phydm_ra_mask_report_c2h_result：处理相关业务逻辑；调用 odm_move_memory，读写参数对象字段。
// 名称：phydm_ra_mask_report_c2h_result
// 地址：0xd5426
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_mask_report_c2h_result
               (int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  *param_2 = *(undefined1 *)(param_1 + 0x5ff0);
  odm_move_memory(param_1,param_2 + 1,param_1 + 0x5ff1,8,param_4);
  return;
}

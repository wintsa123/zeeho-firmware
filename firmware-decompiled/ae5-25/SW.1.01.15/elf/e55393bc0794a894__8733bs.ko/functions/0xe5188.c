// 功能：实现 phydm_fahm_get_utility：查询、读取或获取所需数据；调用 printk、phydm_fahm_cal_wgt_avg、phydm_ccx_get_rpt_ratio，使用字符串 "%s%sRTW: [PHYDM] [warning] fahm_result_sum in…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fahm_get_utility
// 地址：0xe5188
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_fahm_get_utility(int param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;

  if (*(ushort *)(param_1 + 0x61b8) < *(ushort *)(param_1 + 0x61a0)) {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [warning] fahm_result_sum invalid\n",&_LC3,&_LC3);
    }
    *(undefined1 *)(param_1 + 0x61c2) = 0;
    *(undefined1 *)(param_1 + 0x61c3) = 0;
    *(undefined1 *)(param_1 + 0x61c4) = 0;
  }
  else {
    uVar2 = phydm_fahm_cal_wgt_avg
                      (param_1,0,0xb,*(ushort *)(param_1 + 0x61b8),*(undefined2 *)(param_1 + 0x61bc)
                      );
    *(undefined1 *)(param_1 + 0x61c2) = uVar2;
    uVar1 = *(undefined2 *)(param_1 + 0x61bc);
    uVar2 = phydm_ccx_get_rpt_ratio(param_1,*(undefined2 *)(param_1 + 0x61b8),uVar1);
    *(undefined1 *)(param_1 + 0x61c3) = uVar2;
    uVar2 = phydm_ccx_get_rpt_ratio(param_1,*(undefined2 *)(param_1 + 0x61ba),uVar1);
    *(undefined1 *)(param_1 + 0x61c4) = uVar2;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] fahm_pwr=%d, fahm_ratio=%d, fahm_denom_ratio=%d\n",&_LC3,&_LC3,
           *(undefined1 *)(param_1 + 0x61c2),*(undefined1 *)(param_1 + 0x61c3),
           *(undefined1 *)(param_1 + 0x61c4));
  }
  return;
}

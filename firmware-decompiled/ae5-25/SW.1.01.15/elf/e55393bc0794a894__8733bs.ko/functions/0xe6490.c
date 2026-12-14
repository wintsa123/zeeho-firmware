// 功能：实现 phydm_ifs_clm_get_utility：查询、读取或获取所需数据；调用 printk、phydm_ccx_get_rpt_ratio，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_ifs_clm_get_utility
// 地址：0xe6490
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ifs_clm_get_utility(int param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_ifs_clm_get_utility");
  }
  uVar1 = *(undefined2 *)(param_1 + 0x61d0);
  uVar3 = phydm_ccx_get_rpt_ratio(param_1,*(undefined2 *)(param_1 + 0x61ea),uVar1);
  *(char *)(param_1 + 0x620c) = (char)uVar3;
  uVar4 = phydm_ccx_get_rpt_ratio(param_1,*(undefined2 *)(param_1 + 0x61ec),uVar1);
  *(char *)(param_1 + 0x620d) = (char)uVar4;
  uVar2 = phydm_ccx_get_rpt_ratio(param_1,*(undefined2 *)(param_1 + 0x61f2),uVar1);
  *(undefined1 *)(param_1 + 0x620e) = uVar2;
  uVar2 = phydm_ccx_get_rpt_ratio(param_1,*(undefined2 *)(param_1 + 0x61ee),uVar1);
  *(undefined1 *)(param_1 + 0x6210) = uVar2;
  uVar2 = phydm_ccx_get_rpt_ratio(param_1,*(undefined2 *)(param_1 + 0x61f4),uVar1);
  *(undefined1 *)(param_1 + 0x620f) = uVar2;
  uVar2 = phydm_ccx_get_rpt_ratio(param_1,*(undefined2 *)(param_1 + 0x61f0),uVar1);
  *(undefined1 *)(param_1 + 0x6211) = uVar2;
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Tx_ratio = %d, EDCCA_exclude_CCA_ratio = %d \n",&_LC3,&_LC3,uVar3,uVar4
          );
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] CCK : FA_ratio = %d, CCA_exclude_FA_ratio = %d \n",&_LC3,&_LC3,
             *(undefined1 *)(param_1 + 0x620e),*(undefined1 *)(param_1 + 0x620f));
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] OFDM : FA_ratio = %d, CCA_exclude_FA_ratio = %d \n",&_LC3,&_LC3,
               *(undefined1 *)(param_1 + 0x6210),*(undefined1 *)(param_1 + 0x6211));
      }
    }
  }
  return;
}

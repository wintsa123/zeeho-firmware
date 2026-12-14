// 功能：实现 proc_get_phydm_cmd：查询、读取或获取所需数据；调用 _rtw_zmalloc、phydm_cmd、printk、seq_printf、_rtw_mfree，操作全局量 DAT_001c9d6c，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_phydm_cmd
// 地址：0x89072
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_phydm_cmd(int param_1)

{
  int iVar1;

  if (DAT_001c9d6c == 0) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x44f0);
    DAT_001c9d6c = _rtw_zmalloc(0x1e00);
    if (DAT_001c9d6c == 0) {
      DAT_001c9d6c = 0;
      return 0xfffffff4;
    }
    phydm_cmd(iVar1 + 0x3e98,0,0,0,DAT_001c9d6c,0x1e00);
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC219,DAT_001c9d6c);
    }
  }
  else {
    seq_printf(param_1,&_LC220,DAT_001c9d6c);
  }
  _rtw_mfree(DAT_001c9d6c,0x1e00);
  DAT_001c9d6c = 0;
  return 0;
}

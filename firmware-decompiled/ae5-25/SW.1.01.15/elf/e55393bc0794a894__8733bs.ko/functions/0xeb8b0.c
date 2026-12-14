// 功能：实现 phydm_auto_dbg_engine_init：初始化、分配或创建对象并建立所需关联；调用 printk、odm_move_memory、phydm_check_hang_init，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_auto_dbg_engine_init
// 地址：0xeb8b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_auto_dbg_engine_init(int param_1)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_c = 0xab20ab1;
  uStack_10 = 0xab00208;
  uStack_14 = 0x8030000;
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC17,&_LC17,"phydm_auto_dbg_engine_init");
  }
  odm_move_memory(param_1,param_1 + 0x63ae,&uStack_14,0xc);
  phydm_check_hang_init(param_1);
  return;
}

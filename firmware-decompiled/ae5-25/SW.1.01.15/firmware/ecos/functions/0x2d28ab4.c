// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "[revctrl][%s:%d] Invalid operation if rev_aut…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d28ab4
// 地址：0x2d28ab4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d28ab4(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2acc) != 1) {
    FUN_ram_02e6869e("[revctrl][%s:%d] Invalid operation if rev_auto_hid_ui=%d\n",
                     "DRV_REVCTRL_EnableUILayer",0x643);
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x2b10),0xffffffff);
  if (*(int *)(unaff_gp + -0x2ab0) == 1) {
    *(undefined4 *)(unaff_gp + -0x2b14) = 1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x2b10));
  return 0;
}

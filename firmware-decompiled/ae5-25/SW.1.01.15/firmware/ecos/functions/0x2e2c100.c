// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d2787a，使用字符串 "[TCON][%s:%d] Forgot to run pm_init? "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e2c100
// 地址：0x2e2c100
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e2c100(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1ee18) == -1) {
    FUN_ram_02e6869e("[TCON][%s:%d] Forgot to run pm_init?\n","_MIPI_pm_get",0xaa);
    return;
  }
  *(int *)(unaff_gp + -0x1ee18) = *(int *)(unaff_gp + -0x1ee18) + 1;
  if (*(int *)(unaff_gp + -0x1ee18) == 1) {
    FUN_ram_02d2787a(0x34);
    return;
  }
  if (100 < *(int *)(unaff_gp + -0x1ee18)) {
    FUN_ram_02e6869e("[TCON][%s:%d] Maybe you forgot to run pm_put? (count %d)\n","_MIPI_pm_get",
                     0xb3,*(undefined4 *)(unaff_gp + -0x1ee18));
  }
  return;
}

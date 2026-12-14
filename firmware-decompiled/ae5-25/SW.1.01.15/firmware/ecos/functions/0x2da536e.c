// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02da536e
// 地址：0x2da536e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da536e(int param_1)

{
  int unaff_gp;

  if (param_1 == 0) {
    *(undefined4 *)(unaff_gp + -0x1e084) = 0;
    *(undefined4 *)(unaff_gp + -0x1e09c) = 0;
    FUN_ram_02d10b6c(unaff_gp + 0x1a0a0,0xff,0x10);
    *(undefined4 *)(unaff_gp + 0x1af90) = 0xff;
    *(undefined4 *)(unaff_gp + 0x1af98) = 0xff;
  }
  else if (param_1 == 1) {
    *(undefined4 *)(unaff_gp + -0x1e0ac) = 0;
    *(undefined4 *)(unaff_gp + -0x1e0a4) = 0;
    FUN_ram_02d10b6c(unaff_gp + 0x19e90,0xff,0x10);
    *(undefined4 *)(unaff_gp + 0x190e0) = 0xff;
    *(undefined4 *)(unaff_gp + 0x190e8) = 0xff;
  }
  return 0;
}

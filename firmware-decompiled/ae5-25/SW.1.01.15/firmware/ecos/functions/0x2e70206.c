// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02d108c4，根据条件分支处理，读写参数对象字段，使用常量 0x1e5f4、0xfffffffe、0x7034。
// 名称：FUN_ram_02e70206
// 地址：0x2e70206
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e70206(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (param_1 == -2) {
    DAT_ram_02d108c4 = 0;
    *(undefined4 *)(unaff_gp + -0x1e5f4) = 0xfffffffe;
  }
  else {
    if (param_1 == -1) {
      iVar1 = *(int *)(unaff_gp + -0x1e5f4);
      if (0 < iVar1) {
        return iVar1 + -1;
      }
      if (iVar1 == 0) {
        iVar1 = -3;
      }
      return iVar1;
    }
    if (param_1 == -3) {
      param_1 = 0;
    }
    else {
      param_1 = param_1 + 1;
    }
    *(int *)(unaff_gp + -0x1e5f4) = param_1;
    DAT_ram_02d108c4 = unaff_gp + 0x7034 + param_1 * 0x20;
  }
  return 1;
}

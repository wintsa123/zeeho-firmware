// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d28aa2、FUN_ram_02e44926、FUN_ram_02d1aff2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2a504
// 地址：0x2d2a504
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a504(void)

{
  int iVar1;
  int unaff_gp;

  if ((*(int *)(unaff_gp + -0x1e298) == 0) &&
     (*(undefined4 *)(unaff_gp + -0x1e298) = 1, *(int *)(unaff_gp + -0x2988) == 1)) {
    iVar1 = FUN_ram_02d28aa2();
    if (iVar1 == 1) {
      FUN_ram_02e44926(2,1,1);
      FUN_ram_02d1aff2(0x3c);
      return;
    }
    FUN_ram_02e44926(2,1,0);
  }
  return;
}

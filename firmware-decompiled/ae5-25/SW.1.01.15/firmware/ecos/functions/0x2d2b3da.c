// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e443e2、FUN_ram_02d28e78、FUN_ram_02e37918、FUN_ram_02d1aff2、FUN_ram_02d2a0ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2b3da
// 地址：0x2d2b3da
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2b3da(void)

{
  int iVar1;
  int unaff_gp;
  int local_1c;

  FUN_ram_02e443e2(&local_1c);
  iVar1 = FUN_ram_02d28e78();
  if (iVar1 == 1) {
    FUN_ram_02e37918(0,0,1);
  }
  if (local_1c != 2) {
    FUN_ram_02d1aff2(0x1e);
  }
  FUN_ram_02d2a0ac(1);
  FUN_ram_02d2cad2(0xd,0);
  if ((*(int *)(unaff_gp + -0x2988) == 1) || (*(int *)(unaff_gp + -0x298c) == 1)) {
    iVar1 = FUN_ram_02d28e78();
    if ((iVar1 == 0) && ((*(int *)(unaff_gp + -0x2988) == 0 && (*(int *)(unaff_gp + -0x298c) == 1)))
       ) {
      FUN_ram_02d2cc0e();
      FUN_ram_02e3f8d2(0);
      iVar1 = FUN_ram_02e436fc(*(undefined4 *)(unaff_gp + -0x1e274),0,1);
      if (iVar1 == 0) {
        FUN_ram_02e443f0(1,0);
        FUN_ram_02d1aff2(0x1e);
        FUN_ram_02e443f0(0,2);
        FUN_ram_02e443fe(1);
        FUN_ram_02d1aff2(0x1e);
        FUN_ram_02e443f0(0,0);
        FUN_ram_02e443fe(1);
      }
    }
    FUN_ram_02d2a28a(0);
    FUN_ram_02d2b192(0);
  }
  if ((*(int *)(unaff_gp + -0x2988) - 2U < 2) || (*(int *)(unaff_gp + -0x298c) - 2U < 2)) {
    FUN_ram_02d29b08(0);
    FUN_ram_02d2a0ac(0);
  }
  return;
}

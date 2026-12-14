// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb1a、FUN_ram_02d2c2ec、FUN_ram_02d2c2d8、FUN_ram_02d2cafa、FUN_ram_02d1a730，使用字符串 "wfe:%d %d %d %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2cd0a
// 地址：0x2d2cd0a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2cd0a(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_gp;

  FUN_ram_02d1bb1a();
  FUN_ram_02d2c2ec();
  FUN_ram_02d2c2d8(unaff_gp + -0x2980);
  FUN_ram_02d2cafa();
  if (*(int *)(unaff_gp + -0x1defc) == 0x250) {
    iVar1 = FUN_ram_02d1a730();
    iVar3 = *(int *)(unaff_gp + -0x1e23c);
    uVar2 = FUN_ram_02d1a730();
    FUN_ram_02e6869e("wfe:%d %d %d %d\n",iVar1 - iVar3,uVar2,*(undefined4 *)(unaff_gp + -0x2980),
                     *(undefined4 *)(unaff_gp + 0x79ec));
    uVar2 = FUN_ram_02d1a730();
    *(undefined4 *)(unaff_gp + -0x1e23c) = uVar2;
  }
  return 3;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1ad52、FUN_ram_02e6869e，使用字符串 "[DI]: Finalize DI successful "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4c330
// 地址：0x2d4c330
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4c330(void)

{
  undefined4 uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25e0) == 0) {
    if (*(int *)(unaff_gp + -0x25dc) != 0) {
      FUN_ram_02d1adfc(*(int *)(unaff_gp + -0x25dc),0xffffffff);
      FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x25dc),0xffffffff);
      FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + -0x25dc));
      *(undefined4 *)(unaff_gp + -0x25dc) = 0;
    }
    if (*(int *)(unaff_gp + -0x25d8) != 0) {
      FUN_ram_02d1ad52();
      *(undefined4 *)(unaff_gp + -0x25d8) = 0;
    }
    *(undefined4 *)(unaff_gp + -0x25ec) = 0;
    *(undefined4 *)(unaff_gp + -0x25f0) = 0;
    FUN_ram_02e6869e("[DI]: Finalize DI successful\n");
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffa;
  }
  return uVar1;
}

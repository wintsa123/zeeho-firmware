// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d1a41a，使用字符串 "[[[Error]]][SCS][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d9b9da
// 地址：0x2d9b9da
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9b9da(void)

{
  undefined4 uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x19b0) == 0) {
    FUN_ram_02e6869e("[[[Error]]][SCS][%s:%d]%s","SCS_Lock",0x315,
                     "BUG Check why HW_SCS_Mutex is NULL !!\n");
    return 1;
  }
  uVar1 = FUN_ram_02d1a41a();
  return uVar1;
}

// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02d1adfc、FUN_ram_02d1ad52、FUN_ram_02d10b6c，使用字符串 "[ES][Err][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcd0c0
// 地址：0x2dcd0c0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcd0c0(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x7c) != 0) {
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","EIPC_Finalize",0x148,
                     "not support this function in ecos now\n");
  }
  *(undefined4 *)(unaff_gp + 0x7c) = 0;
  *(undefined4 *)(unaff_gp + 0x80) = 0;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x88));
  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x8c),0xffffffff);
  FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + 0x88));
  FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + 0x90));
  FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + 0x8c));
  FUN_ram_02d10b6c(unaff_gp + 0x78,0,0x240);
  return;
}

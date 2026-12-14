// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02d2b4d2、FUN_ram_02d2b4b2，使用字符串 "[drv_vin][%s:%d] ERROR Error. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d209b2
// 地址：0x2d209b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d209b2(void)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x6b68),0xffffffff);
  if (*(int *)(unaff_gp + -0x6bbc) == 0) {
    FUN_ram_02e6869e("[drv_vin][%s:%d] ERROR Error.\n","DRV_VIDEOIN_ReverseSelectToFront",0x413);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
    return 0xffffffff;
  }
  FUN_ram_02d2b4d2(0);
  FUN_ram_02d2b4b2(1);
  *(undefined4 *)(unaff_gp + -0x6bac) = 1;
  iVar1 = FUN_ram_02d20132(*(undefined4 *)(unaff_gp + -0x6b7c));
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[drv_vin] %s: select front channel fail...\n",
                     "DRV_VIDEOIN_ReverseSelectToFront");
  }
  FUN_ram_02d29aba(*(int *)(unaff_gp + -0x6b8c) == 1);
  FUN_ram_02d2b4d2(1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x6b68));
  return 0;
}

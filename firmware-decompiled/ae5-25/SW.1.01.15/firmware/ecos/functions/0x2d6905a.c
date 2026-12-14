// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d67560、FUN_ram_02d1adfc、FUN_ram_02d1adb8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6905a
// 地址：0x2d6905a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6905a(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1eae,"VCD_NAV_Set_RandMode");
    uVar2 = 0xfffffffd;
  }
  else {
    iVar1 = FUN_ram_02d67560();
    if ((iVar1 == 0) && (param_1 < 2)) {
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x18),0xffffffff);
      iVar1 = *(int *)(unaff_gp + -0x2558);
      *(uint *)(iVar1 + 0x2f8) = param_1;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
      FUN_ram_02e6869e("Change Playback Mode to [%d]\n",param_1);
      uVar2 = 0;
    }
    else {
      uVar2 = 3;
    }
  }
  return uVar2;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d75334、FUN_ram_02d77d3e，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d78ab6
// 地址：0x2d78ab6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d78ab6(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_25;
  int local_24;

  local_24 = 3;
  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x135a,"CDDA_NAV_Set_PBMode");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  if ((*(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1) == 0) {
    FUN_ram_02d75334(&local_25);
    if ((local_25 == '\0') || (FUN_ram_02d77d3e(&local_24), local_24 - 2U < 2)) {
      uVar2 = 1;
    }
    else if (param_1 < 3) {
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x18),0xffffffff);
      iVar1 = *(int *)(unaff_gp + -0x1cd4);
      *(uint *)(iVar1 + 0x54) = param_1;
      FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
      FUN_ram_02e6869e("Change pb Mode to [%d]\n",param_1);
      uVar2 = 0;
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1379,"CDDA_NAV_Set_PBMode");
      uVar2 = 3;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return uVar2;
}

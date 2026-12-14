// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1adfc、FUN_ram_02d1a954、s、FUN_ram_02d1adb8，使用字符串 "RestricParentalLevel [%d] SysCurParentalLeve…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d52948
// 地址：0x2d52948
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d52948(uint param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int unaff_gp;
  undefined4 local_20;
  uint local_1c;

  FUN_ram_02e6869e("RestricParentalLevel [%d]  SysCurParentalLevel [%d]\n",param_1,param_2);
  local_20 = 0x10005;
  if (param_2 < param_1) {
    local_1c = param_1 | 0x80000000;
  }
  else {
    local_1c = 0;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x28),0xffffffff);
  *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 0x25) = 0;
  iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0xc),&local_20,8);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x28),0xffffffff);
    if (iVar2 != 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1fa9,"DVD_PGC_SetTmpPML_Handlers")
      ;
    }
    cVar1 = *(char *)(*(int *)(unaff_gp + -0x25c8) + 0x25);
    *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 0x25) = 0;
    FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x28));
    if (cVar1 != '\0') {
      FUN_ram_02e6869e("[PGC]  Accept This PLT Change.\n");
      return 1;
    }
    FUN_ram_02e6869e("[PGC]  Reject This PLT Change.\n");
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x1f9f,"DVD_PGC_SetTmpPML_Handlers");
    FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x28));
  }
  return 0;
}

// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d5e374
// 地址：0x2d5e374
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5e374(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_11;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1cdd;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      if (param_1 == 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1ce9,
                         "DVD_GCU_Get_CurMenuLangNum");
        return 0xfffffff8;
      }
      local_11 = '\0';
      FUN_ram_02d54cd2(&local_11);
      if (local_11 == '\0') {
        return 6;
      }
      iVar1 = FUN_ram_02d6352a(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),param_1);
      if (iVar1 == 0) {
        return 0;
      }
      return 0xfffffffd;
    }
    uVar2 = 0x1ce3;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_CurMenuLangNum");
  return 0xfffffffd;
}

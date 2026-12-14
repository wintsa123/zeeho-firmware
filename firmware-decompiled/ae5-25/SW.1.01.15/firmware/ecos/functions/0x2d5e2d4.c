// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d54cd2、FUN_ram_02d634d8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5e2d4
// 地址：0x2d5e2d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5e2d4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_11;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1cbc;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      if (param_1 == 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1cc8,
                         "DVD_GCU_Get_MenuLangTotalNum");
        return 0xfffffff8;
      }
      local_11 = '\0';
      FUN_ram_02d54cd2(&local_11);
      if (local_11 == '\0') {
        return 6;
      }
      iVar1 = FUN_ram_02d634d8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),param_1);
      if (iVar1 == 0) {
        return 0;
      }
      return 0xfffffffd;
    }
    uVar2 = 0x1cc2;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_MenuLangTotalNum");
  return 0xfffffffd;
}

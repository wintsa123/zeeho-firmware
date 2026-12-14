// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d54cd2、FUN_ram_02d634ee，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5e414
// 地址：0x2d5e414
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5e414(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_11;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1cfe;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      if (param_2 == 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1d0a,"DVD_GCU_Get_MenuLangAttr")
        ;
        return 0xfffffff8;
      }
      local_11 = '\0';
      FUN_ram_02d54cd2(&local_11);
      if (local_11 == '\0') {
        return 6;
      }
      iVar1 = FUN_ram_02d634ee(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),param_1,param_2)
      ;
      if (iVar1 == -1) {
        return 0xfffffffd;
      }
      if (iVar1 == -2) {
        return 3;
      }
      return 0;
    }
    uVar2 = 0x1d04;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_MenuLangAttr");
  return 0xfffffffd;
}

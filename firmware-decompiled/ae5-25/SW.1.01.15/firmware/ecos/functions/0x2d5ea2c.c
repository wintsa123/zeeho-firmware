// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d54cd2、FUN_ram_02d554a8、FUN_ram_02d5585a，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5ea2c
// 地址：0x2d5ea2c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5ea2c(int param_1)

{
  int iVar1;
  int unaff_gp;
  char local_11;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1de8,
                     "DVD_GCU_Set_InitLangCodeForSup");
  }
  else {
    local_11 = '\0';
    FUN_ram_02d54cd2(&local_11);
    if (local_11 != '\0') {
      return 0xfffffffa;
    }
    if (param_1 == 0) {
      FUN_ram_02d554a8(0);
    }
    iVar1 = FUN_ram_02d5585a(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xfffffffd;
}

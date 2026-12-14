// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d57cdc、FUN_ram_02d5792c、FUN_ram_02d528fe，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5f10c
// 地址：0x2d5f10c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5f10c(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  char local_21;

  local_21 = '\x05';
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x2085,"DVD_GCU_SetShuffleOnOff");
    return 0xfffffffd;
  }
  if (param_1 == 1) {
    iVar1 = FUN_ram_02d57cdc();
    if (iVar1 != 0) {
      return 0xfffffffc;
    }
  }
  else {
    if (param_1 != 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x2094,"DVD_GCU_SetShuffleOnOff");
      return 0xfffffff8;
    }
    FUN_ram_02d5792c();
  }
  iVar1 = FUN_ram_02d528fe();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x209c,"DVD_GCU_SetShuffleOnOff");
    FUN_ram_02e6869e("[GCU] ERROR!!!! pPGC is NULL.\n");
  }
  else {
    iVar2 = FUN_ram_02d57722(&local_21);
    if (iVar2 == 0) {
      if (local_21 == '\x04') {
        FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x24),0xffffffff);
        *(char *)(iVar1 + 0x2140) = (char)param_1;
        FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x24));
        return 0;
      }
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x20a9,"DVD_GCU_SetShuffleOnOff");
      return 5;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x20a3,"DVD_GCU_SetShuffleOnOff");
  }
  return 0xfffffffc;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d57722，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5e218
// 地址：0x2d5e218
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5e218(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  byte local_11;

  local_11 = 0;
  if (param_1 == (undefined1 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1c9a,"DVD_GCU_Get_MenuStatus");
    return 0xfffffff8;
  }
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1ca0;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      iVar1 = FUN_ram_02d57722(&local_11);
      if (iVar1 != 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1cac,"DVD_GCU_Get_MenuStatus");
        return 0xfffffffc;
      }
      if (local_11 - 2 < 2) {
        *param_1 = 1;
        return 0;
      }
      *param_1 = 0;
      return 0;
    }
    uVar2 = 0x1ca6;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_MenuStatus");
  return 0xfffffffd;
}

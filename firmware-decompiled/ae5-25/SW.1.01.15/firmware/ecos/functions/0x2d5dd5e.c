// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d54cd2，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5dd5e
// 地址：0x2d5dd5e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5dd5e(undefined4 *param_1)

{
  undefined4 uVar1;
  int unaff_gp;
  undefined1 local_11;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar1 = 0x1b7c;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      if (param_1 == (undefined4 *)0x0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1b88,"DVD_GCU_Get_Bitrate");
        return 0xfffffff8;
      }
      local_11 = 0;
      FUN_ram_02d54cd2(&local_11);
      *param_1 = 0;
      return 0;
    }
    uVar1 = 0x1b82;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar1,"DVD_GCU_Get_Bitrate");
  return 0xfffffffd;
}

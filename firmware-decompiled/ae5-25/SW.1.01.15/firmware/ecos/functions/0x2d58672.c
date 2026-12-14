// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d57a60、FUN_ram_02e6869e、s、FUN_ram_02d54c76、FUN_ram_02d579aa，使用字符串 "Cannot Locate VMGM Title Menu "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d58672
// 地址：0x2d58672
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d58672(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02d57a60();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("Cannot Locate VMGM Title Menu\n");
    uVar2 = 0x1002;
  }
  else {
    if (iVar1 == -1) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xfee,
                       "_DVD_GCU_OnJumpSS_InVMGM_DOM_MPlay");
      return 2;
    }
    iVar1 = FUN_ram_02d54c76();
    if (iVar1 == 0) {
      FUN_ram_02d579aa(1,param_1);
      FUN_ram_02d580c4(1,2);
      return 0;
    }
    uVar2 = 0xff5;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,
                   "_DVD_GCU_OnJumpSS_InVMGM_DOM_MPlay");
  return 1;
}

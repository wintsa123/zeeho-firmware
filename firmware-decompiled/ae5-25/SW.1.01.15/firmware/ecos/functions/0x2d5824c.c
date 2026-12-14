// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d57a60、FUN_ram_02e6869e、s、FUN_ram_02d581ea、FUN_ram_02d54c76，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d5824c
// 地址：0x2d5824c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5824c(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_ram_02d57a60();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x10b2,
                     "_DVD_GCU_OnCallSS_InVMGM_DOM_MPlay");
    FUN_ram_02e6869e("Cannot Locate VMGM Title Menu\n");
  }
  else {
    iVar2 = FUN_ram_02d581ea(iVar1,7,param_1);
    if (iVar2 != 0) {
      return 1;
    }
    iVar1 = FUN_ram_02d54c76(iVar1);
    if (iVar1 == 0) {
      FUN_ram_02d579aa(1,param_1);
      FUN_ram_02d580c4(1,2);
      return 0;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x10a6,
                     "_DVD_GCU_OnCallSS_InVMGM_DOM_MPlay");
  }
  FUN_ram_02d580c4(0,0);
  return 1;
}

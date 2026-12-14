// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d54c5e、FUN_ram_02e6869e、s、FUN_ram_02d1a954，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d591ce，根据条件分支处理。
// 名称：FUN_ram_02d590ce
// 地址：0x2d590ce
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d590ce(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined4 local_18;
  undefined4 local_14;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    return -3;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10),0xffffffff);
  iVar1 = FUN_ram_02d54c5e();
  if (iVar1 < 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x4d4,"DVD_GCU_Finalize");
    FUN_ram_02e6869e("[GCU] PGC Module Finalize Fail!!\n");
  }
  else {
    if (iVar1 == 2) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x4dc,"DVD_GCU_Finalize");
      FUN_ram_02e6869e("[GCU] System is in Busy!!\n");
      iVar1 = 4;
      goto LAB_ram_02d591ce;
    }
    local_18 = 0x80000001;
    local_14 = 0;
    if (*(int *)(unaff_gp + -0x25b4) == 0) {
      uVar2 = 0x2e3;
    }
    else {
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),&local_18,8);
      if (iVar1 == 0) {
        iVar1 = 0;
        goto LAB_ram_02d591ce;
      }
      uVar2 = 0x2eb;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"_DVD_GCU_SendShutdownMsg");
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x4e4,"DVD_GCU_Finalize");
  }
  iVar1 = -4;
LAB_ram_02d591ce:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10));
  if (iVar1 != 0) {
    return iVar1;
  }
  FUN_ram_02e44e6c(0xc,0);
  if ((*(uint *)(unaff_gp + 0x1f75c) & 0x7fffffff) - 0x19 < 2) {
    FUN_ram_02ddc0b4(0);
  }
  while ((*(int *)(unaff_gp + -0x25b4) != 0 || (*(int *)(unaff_gp + -0x25b8) != 0))) {
    FUN_ram_02d1aff2(0x32);
  }
  return 0;
}

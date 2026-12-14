// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d1acd0、FUN_ram_02d1a3fe，使用字符串 "[Disp][%s:%d] NULL parameter!Base address of…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3aee0
// 地址：0x2e3aee0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3aee0(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (param_1 == 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] \nNULL parameter!Base address of VPP RGST should not be NULL. \n"
                     ,"DRV_VPP_BaseInit",0x43a);
    return 4;
  }
  *(int *)(unaff_gp + 0xe94) = param_1;
  iVar1 = FUN_ram_02d1acd0("VPP0_SEMA",1,1,unaff_gp + 0xe88);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] GL_SemaphoreCreate error : %d\n","DRV_VPP_BaseInit",0x441,iVar1)
    ;
  }
  iVar1 = FUN_ram_02d1acd0("VPP1_SEMA",1,1,unaff_gp + 0xe8c);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] GL_SemaphoreCreate error : %d\n","DRV_VPP_BaseInit",0x443,iVar1)
    ;
  }
  iVar1 = FUN_ram_02d1a3fe("VPP0_MUTEX",unaff_gp + 0xe80);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] GL_MutexCreate error : %d\n","DRV_VPP_BaseInit",0x445,iVar1);
  }
  iVar1 = FUN_ram_02d1a3fe("VPP1_MUTEX",unaff_gp + 0xe84);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] GL_MutexCreate error : %d\n","DRV_VPP_BaseInit",0x447,iVar1);
  }
  return 0;
}

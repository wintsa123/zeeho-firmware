// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_messages_error、direct_calloc、core_arena_get_shared_field、FUN_00011100、dfb_surface_pool_join，使用字符串 "System/DevMem: Please supply \'video-phys = 0…"，并访问全局量 DAT_00023118，根据条件分支处理。
// 名称：FUN_00011228
// 地址：0x11228
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

int FUN_00011228(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_24 [2];

  if ((*(int *)(dfb_config + 0x600) == 0) || (*(int *)(dfb_config + 0x604) == 0)) {
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3b1;
    }
    direct_messages_error
              (
              "System/DevMem: Please supply \'video-phys = 0xXXXXXXXX\' and \'video-length = XXXX\' options!\n"
              );
    return 0x192fa3b1;
  }
  if ((*(int *)(dfb_config + 0x608) == 0) || (*(int *)(dfb_config + 0x60c) != 0)) {
    piVar1 = (int *)direct_calloc(1,0xc);
    if (piVar1 != (int *)0x0) {
      iVar2 = core_arena_get_shared_field(param_1,"devmem",local_24);
      iVar5 = dfb_config;
      if (iVar2 == 0) {
        uVar6 = *(undefined4 *)(dfb_config + 0x60c);
        uVar4 = *(undefined4 *)(dfb_config + 0x604);
        uVar3 = *(undefined4 *)(dfb_config + 0x600);
        *piVar1 = local_24[0];
        iVar2 = FUN_00011100(piVar1 + 1,piVar1 + 2,uVar3,uVar4,*(undefined4 *)(iVar5 + 0x608),uVar6)
        ;
        if (iVar2 == 0) {
          *param_2 = (int)piVar1;
          DAT_00023118 = piVar1;
          dfb_surface_pool_join(param_1,*(undefined4 *)(local_24[0] + 4),&devmemSurfacePoolFuncs);
          return 0;
        }
      }
      direct_free(piVar1);
      return iVar2;
    }
    iVar5 = 0x192fa3b2;
    direct_messages_warn("system_join","devmem.c",0xca,"out of memory");
  }
  else {
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3b1;
    }
    iVar5 = 0x192fa3b1;
    direct_messages_error
              (
              "System/DevMem: Please supply both \'mmio-phys = 0xXXXXXXXX\' and \'mmio-length = XXXX\' options or none!\n"
              );
  }
  return iVar5;
}

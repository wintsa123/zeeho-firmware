// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_messages_error、direct_calloc、direct_messages_warn、dfb_core_shmpool、fusion_shcalloc，使用字符串 "System/DevMem: Please supply \'video-phys = 0…"，并访问全局量 DAT_00023118，根据条件分支处理。
// 名称：FUN_00011378
// 地址：0x11378
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

int FUN_00011378(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;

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
    puVar1 = (undefined4 *)direct_calloc(1,0xc);
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = 0x192fa3b2;
      direct_messages_warn("system_initialize","devmem.c",0x93,"out of memory");
    }
    else {
      uVar2 = dfb_core_shmpool(param_1);
      puVar3 = (undefined4 *)fusion_shcalloc(uVar2,1,0xc);
      iVar4 = dfb_config;
      if (puVar3 == (undefined4 *)0x0) {
        direct_free(puVar1);
        iVar4 = 0x192fa3b2;
        direct_messages_warn("system_initialize","devmem.c",0x9a,"out of memory");
      }
      else {
        *puVar3 = uVar2;
        *puVar1 = puVar3;
        iVar4 = FUN_00011100(puVar1 + 1,puVar1 + 2,*(undefined4 *)(iVar4 + 0x600),
                             *(undefined4 *)(iVar4 + 0x604),*(undefined4 *)(iVar4 + 0x608),
                             *(undefined4 *)(iVar4 + 0x60c));
        if (iVar4 != 0) {
          fusion_shfree(uVar2,puVar3);
          direct_free(puVar1);
          return iVar4;
        }
        *param_2 = (int)puVar1;
        DAT_00023118 = puVar1;
        dfb_surface_pool_initialize(param_1,&devmemSurfacePoolFuncs,puVar3 + 1);
        core_arena_add_shared_field(param_1,"devmem",puVar3);
        iVar4 = 0;
      }
    }
  }
  else {
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3b1;
    }
    iVar4 = 0x192fa3b1;
    direct_messages_error
              (
              "System/DevMem: Please supply both \'mmio-phys = 0xXXXXXXXX\' and \'mmio-length = XXXX\' options or none!\n"
              );
  }
  return iVar4;
}

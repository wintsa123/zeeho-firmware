// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1aff2、FUN_ram_02e6869e、x、SUCCESS，使用字符串 "[ipc]:error wait *%x(%x)= %x timeout "，并访问全局量 DAT_ram_9c00815c，根据条件分支处理。
// 名称：FUN_ram_02d2470e
// 地址：0x2d2470e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d2470e(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x2b1c);
  if (*(int *)(iVar1 + 0x1e68) != 4) {
    if (*(int *)(iVar1 + 0x1e68) != 1) {
      return 0xfffffff9;
    }
    iVar2 = 0xea61;
    while (_DAT_ram_9c00815c != 0x5a5aa5a5) {
      iVar2 = iVar2 + -1;
      FUN_ram_02d1aff2(1);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("[ipc]:error wait *%x(%x)= %x timeout \n",&DAT_ram_9c00815c,
                         _DAT_ram_9c00815c,0x5a5aa5a5);
        FUN_ram_02e6869e("[ipc]:error Wait Linux read reg timeout\n");
        *(undefined4 *)(iVar1 + 0x1e68) = 0xf0000001;
        return 0xfffffff5;
      }
    }
    *(undefined4 *)(iVar1 + 0x1e68) = 4;
    FUN_ram_02e6869e("[ipc]: Ecos %s SUCCESS (%p = %x)\n","ipc_init_sync",&DAT_ram_9c008184,
                     _DAT_ram_9c008184);
  }
  return 0;
}

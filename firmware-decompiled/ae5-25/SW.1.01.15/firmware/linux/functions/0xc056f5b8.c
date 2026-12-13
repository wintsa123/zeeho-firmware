// 功能：功能未能确认；可见对 kmem_cache_alloc、__memzero 的调用。
// 名称：gckDEBUGFS_CreateNode
// 地址：0xc056f5b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
gckDEBUGFS_CreateNode
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24000c0);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    __memzero(iVar1,0x4c);
    __init_waitqueue_head(iVar1,"gcmkNODE_READQ ( node )",&DAT_c084970c);
    __init_waitqueue_head(iVar1 + 8,"gcmkNODE_WRITEQ ( node )",&DAT_c084970c);
    *(undefined4 *)(iVar1 + 0x10) = param_3;
    *(undefined4 *)(iVar1 + 0x1c) = 1;
    *(int *)(iVar1 + 0x20) = iVar1 + 0x20;
    *(int *)(iVar1 + 0x24) = iVar1 + 0x20;
    if (param_2 != 0) {
      *(int *)(iVar1 + 0x2c) = param_2 << 10;
      iVar2 = vmalloc();
      *(int *)(iVar1 + 0x28) = iVar2;
      if (iVar2 == 0) {
        kfree(iVar1);
        return 0xfffffff4;
      }
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      uVar3 = debugfs_create_file(param_4,0x1a4,*(undefined4 *)(iVar1 + 0x10),0,&DAT_c06edfa4);
      param_3 = *(undefined4 *)(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x14) = uVar3;
    }
    uVar4 = debugfs_create_file("vidmem",0x1a4,param_3,param_1,&DAT_c06ee01c);
    uVar3 = 0;
    *(undefined4 *)(iVar1 + 0x18) = uVar4;
    iVar2 = iVar1;
    *(int *)(iVar1 + 0x40) = _DAT_c08496fc;
    _DAT_c08496fc = iVar2;
    *param_5 = iVar1;
  }
  return uVar3;
}

// 功能：创建 configfs 的 Gadget 顶层目录：分配 gadget_info，初始化 gadget 主配置组及 functions、configs、strings、os_desc 等子组并挂入组链表，初始化互斥锁。
// 名称：gadgets_make
// 地址：0xc05d18e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int gadgets_make(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar1 = kmem_cache_alloc(_DAT_c08424bc,0x24080c0);
  if (iVar1 == 0) {
    iVar4 = -0xc;
  }
  else {
    config_group_init_type_name(iVar1,param_2,&DAT_c0829768);
    config_group_init_type_name(iVar1 + 0x50,"functions",&DAT_c082977c);
    piVar3 = *(int **)(iVar1 + 0x44);
    iVar4 = iVar1 + 0x40;
    *(int *)(iVar1 + 0x98) = iVar4;
    *(int *)(iVar1 + 0x44) = iVar1 + 0x98;
    *(int **)(iVar1 + 0x9c) = piVar3;
    *piVar3 = iVar1 + 0x98;
    config_group_init_type_name(iVar1 + 0xa0,"configs",&DAT_c0829790);
    piVar3 = *(int **)(iVar1 + 0x44);
    *(int *)(iVar1 + 0xe8) = iVar4;
    *(int *)(iVar1 + 0x44) = iVar1 + 0xe8;
    *(int **)(iVar1 + 0xec) = piVar3;
    *piVar3 = iVar1 + 0xe8;
    config_group_init_type_name(iVar1 + 0xf0,"strings",&DAT_c08297a4);
    piVar3 = *(int **)(iVar1 + 0x44);
    *(int *)(iVar1 + 0x138) = iVar4;
    *(int *)(iVar1 + 0x44) = iVar1 + 0x138;
    *(int **)(iVar1 + 0x13c) = piVar3;
    *piVar3 = iVar1 + 0x138;
    config_group_init_type_name(iVar1 + 0x140,"os_desc",&DAT_c08297b8);
    piVar3 = *(int **)(iVar1 + 0x44);
    *(int *)(iVar1 + 0x188) = iVar4;
    *(int *)(iVar1 + 0x44) = iVar1 + 0x188;
    *(int **)(iVar1 + 0x18c) = piVar3;
    *piVar3 = iVar1 + 0x188;
    *(undefined4 *)(iVar1 + 0x1cc) = 0xc05d1ed1;
    *(undefined4 *)(iVar1 + 0x1d0) = 0xc05d1ed1;
    *(undefined4 *)(iVar1 + 0x1d8) = 0;
    *(undefined4 *)(iVar1 + 0x1dc) = 0;
    *(undefined4 *)(iVar1 + 0x1c4) = 5;
    __mutex_init(iVar1 + 400,"&gi->lock",&DAT_c084a6f8);
    *(undefined1 *)(iVar1 + 0x279) = 0x12;
    *(undefined1 *)(iVar1 + 0x27a) = 1;
    *(undefined1 *)(iVar1 + 0x285) = 9;
    *(undefined1 *)(iVar1 + 0x286) = 4;
    *(int *)(iVar1 + 0x1a8) = iVar1 + 0x1a8;
    *(int *)(iVar1 + 0x1ac) = iVar1 + 0x1a8;
    *(int *)(iVar1 + 0x1b0) = iVar1 + 0x1b0;
    *(int *)(iVar1 + 0x1b4) = iVar1 + 0x1b0;
    *(int *)(iVar1 + 0x28c) = iVar1 + 0x28c;
    *(int *)(iVar1 + 0x298) = iVar1 + 0x294;
    *(int *)(iVar1 + 0x294) = iVar1 + 0x294;
    *(int *)(iVar1 + 0x290) = iVar1 + 0x28c;
    mmioset((void *)(iVar1 + 0x1e0),0,0x74);
    *(undefined4 *)(iVar1 + 0x1e8) = 0xc05d1c69;
    *(undefined4 *)(iVar1 + 0x1ec) = 0xc05d1c11;
    *(undefined4 *)(iVar1 + 0x1f0) = 0xc05d1b5d;
    *(undefined4 *)(iVar1 + 0x1f8) = 0xc05d1b05;
    *(undefined4 *)(iVar1 + 0x1fc) = 0xc05d1ad9;
    *(char **)(iVar1 + 0x204) = "configfs-gadget";
    *(undefined4 *)(iVar1 + 0x1e4) = 5;
    *(undefined1 *)(iVar1 + 0x250) = 1;
    *(undefined4 *)(iVar1 + 500) = 0xc05d1b31;
    *(undefined4 *)(iVar1 + 0x200) = 0xc05d1b31;
    iVar2 = kstrdup(param_2,0x24000c0);
    *(int *)(iVar1 + 0x1e0) = iVar2;
    *(int *)(iVar1 + 0x1b8) = iVar2;
    iVar4 = iVar1;
    if (iVar2 == 0) {
      iVar4 = -0xc;
      kfree(iVar1);
    }
  }
  return iVar4;
}

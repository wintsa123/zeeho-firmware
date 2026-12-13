// 功能：功能未能确认；可见对 save_mount_options、kmem_cache_alloc 的调用。
// 名称：debug_fill_super
// 地址：0xc04ecd00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int debug_fill_super(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort *puVar5;

  save_mount_options();
  iVar2 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  *(int *)(param_1 + 600) = iVar2;
  if (iVar2 == 0) {
    iVar3 = -0xc;
  }
  else {
    iVar3 = debugfs_parse_options(param_2,iVar2);
    if ((iVar3 == 0) && (iVar3 = simple_fill_super(param_1,0x64626720,&DAT_c081a344), iVar3 == 0)) {
      *(undefined **)(param_1 + 0x27c) = &DAT_c06db900;
      *(undefined **)(param_1 + 0x24) = &DAT_c06db8a0;
      puVar5 = *(ushort **)(*(int *)(param_1 + 0x40) + 0x28);
      puVar4 = *(undefined4 **)(param_1 + 600);
      uVar1 = *puVar5;
      *puVar5 = uVar1 & 0xf000;
      *puVar5 = uVar1 & 0xf000 | *(ushort *)(puVar4 + 2);
      *(undefined4 *)(puVar5 + 2) = *puVar4;
      *(undefined4 *)(puVar5 + 4) = puVar4[1];
      return 0;
    }
  }
  kfree(iVar2);
  *(undefined4 *)(param_1 + 600) = 0;
  return iVar3;
}

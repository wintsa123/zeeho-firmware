// 功能：功能未能确认；FUSE的分配路径（fuse_file_alloc），调用 kmem_cache_alloc、fuse_request_alloc、__init_waitqueue_head。
// 名称：fuse_file_alloc
// 地址：0xc04e4ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * fuse_file_alloc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0,param_3,0xc0842494,param_4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    iVar2 = fuse_request_alloc(0);
    piVar1[1] = iVar2;
    if (iVar2 == 0) {
      kfree(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[10] = (int)(piVar1 + 10);
      piVar1[0xc] = (int)(piVar1 + 0xc);
      piVar1[8] = 0;
      piVar1[0xb] = (int)(piVar1 + 10);
      __init_waitqueue_head(piVar1 + 0xf,"&ff->poll_wait",&DAT_c0845d3c);
      uVar3 = *(uint *)(param_1 + 0x70);
      iVar4 = uVar3 + 1;
      *(int *)(param_1 + 0x70) = iVar4;
      iVar2 = *(int *)(param_1 + 0x74) + (uint)(0xfffffffe < uVar3);
      piVar1[2] = iVar4;
      *(int *)(param_1 + 0x74) = iVar2;
      piVar1[3] = iVar2;
    }
  }
  return piVar1;
}

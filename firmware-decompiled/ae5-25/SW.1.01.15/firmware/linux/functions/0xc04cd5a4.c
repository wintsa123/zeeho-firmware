// 功能：功能未能确认；可见对 kmem_cache_alloc、ida_init 的调用。
// 名称：kernfs_create_root
// 地址：0xc04cd5a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * kernfs_create_root(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)&DAT_fffffff4;
  }
  else {
    ida_init(piVar1 + 2);
    piVar1[10] = (int)(piVar1 + 10);
    piVar1[0xb] = (int)(piVar1 + 10);
    iVar2 = __kernfs_new_node(piVar1,&DAT_c07556d8,0x416d,1);
    if (iVar2 == 0) {
      ida_destroy(piVar1 + 2);
      kfree(piVar1);
      return (int *)&DAT_fffffff4;
    }
    *(undefined4 *)(iVar2 + 0x40) = param_3;
    *(int **)(iVar2 + 0x30) = piVar1;
    piVar1[9] = param_1;
    piVar1[1] = param_2;
    *piVar1 = iVar2;
    __init_waitqueue_head(piVar1 + 0xc,"&root->deactivate_waitq",0xc0844bf8);
    if (-1 < piVar1[1] << 0x1f) {
      kernfs_activate(iVar2);
      return piVar1;
    }
  }
  return piVar1;
}

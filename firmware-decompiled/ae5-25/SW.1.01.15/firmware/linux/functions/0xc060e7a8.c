// 功能：在 proc 的 nodes 红黑树中按节点指针查找或新建 binder_node：分配节点、设置 node 指针/cookie、初始化待处理事务与引用链表并插入树中。
// 名称：binder_new_node
// 地址：0xc060e7a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc060e860) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * binder_new_node(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    piVar3 = (int *)(param_1 + 0xc);
  }
  else {
    while( true ) {
      piVar3 = (int *)(iVar2 + 4);
      if (param_2 < *(uint *)(iVar2 + 0x20)) {
        piVar3 = (int *)(iVar2 + 8);
      }
      else if (param_2 <= *(uint *)(iVar2 + 0x20)) {
        return (int *)0x0;
      }
      if (*piVar3 == 0) break;
      iVar2 = *piVar3;
    }
  }
  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1[4] = iVar2;
  piVar1[5] = 0;
  _DAT_c084bd28 = _DAT_c084bd28 + 1;
  piVar1[6] = 0;
  *piVar3 = (int)(piVar1 + 4);
  rb_insert_color(piVar1 + 4,(int *)(param_1 + 0xc));
  piVar1[1] = (int)(piVar1 + 1);
  _DAT_c084bd58 = _DAT_c084bd58 + 1;
  piVar1[2] = (int)(piVar1 + 1);
  piVar1[3] = 3;
  piVar1[7] = param_1;
  piVar1[0xc] = param_2;
  piVar1[0xd] = param_3;
  *piVar1 = _DAT_c084bd58;
  piVar1[0xf] = (int)(piVar1 + 0xf);
  piVar1[0x10] = (int)(piVar1 + 0xf);
  return piVar1;
}

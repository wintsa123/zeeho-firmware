// 功能：关闭 kmem_cache：与 shrink 相同地排空各 CPU 缓存与 node partial 列表、释放空闲 slab，返回缓存是否已无对象供上层销毁
// 名称：__kmem_cache_shutdown
// 地址：0xc048b3cc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __kmem_cache_shutdown(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined1 *puStack_18;
  undefined1 *puStack_14;

  puStack_14 = (undefined1 *)&puStack_18;
  puStack_18 = (undefined1 *)&puStack_18;
  on_each_cpu(0xc048b1b5,param_1,1);
  bVar1 = false;
  if (*(int *)(param_1 + 0x58) != 0) {
    disableIRQinterrupts();
    drain_array_locked_constprop_0
              (param_1,*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x28),1,&puStack_18);
    enableIRQinterrupts();
    slabs_destroy(param_1,&puStack_18);
    piVar2 = *(int **)(param_1 + 0x58);
    if (piVar2 == (int *)0x0) {
      bVar1 = false;
    }
    else {
      drain_freelist(param_1,piVar2,0x7fffffff);
      if (piVar2 + 2 == (int *)piVar2[2]) {
        return piVar2 != (int *)*piVar2;
      }
      bVar1 = true;
    }
  }
  return bVar1;
}

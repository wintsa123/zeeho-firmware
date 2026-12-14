// 功能：按 node 指针查找或创建 binder proc 的引用项：在 refs_by_node 红黑树中定位，未命中时分配 binder_ref、设置目标 node 与描述符号、挂入按描述符索引的红黑树。
// 名称：binder_get_ref_for_node
// 地址：0xc060e644
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc060e790) */
/* WARNING: Removing unreachable block (ram,0xc060e76a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * binder_get_ref_for_node(int param_1,uint param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    piVar5 = (int *)(param_1 + 0x14);
  }
  else {
    while( true ) {
      if (param_2 < *(uint *)(iVar4 + 0x18)) {
        piVar5 = (int *)(iVar4 + 8);
      }
      else {
        if (param_2 <= *(uint *)(iVar4 + 0x18)) {
          return (int *)(iVar4 + -0x10);
        }
        piVar5 = (int *)(iVar4 + 4);
      }
      if (*piVar5 == 0) break;
      iVar4 = *piVar5;
    }
  }
  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (piVar2 != (int *)0x0) {
    piVar2[4] = iVar4;
    _DAT_c084bd2c = _DAT_c084bd2c + 1;
    piVar2[9] = param_1;
    _DAT_c084bd58 = _DAT_c084bd58 + 1;
    *piVar2 = _DAT_c084bd58;
    piVar2[10] = param_2;
    piVar2[5] = 0;
    piVar2[6] = 0;
    *piVar5 = (int)(piVar2 + 4);
    piVar5 = (int *)(param_1 + 0x10);
    rb_insert_color(piVar2 + 4,(int *)(param_1 + 0x14));
    piVar2[0xb] = (uint)(_DAT_c084bd5c != param_2);
    iVar3 = rb_first(piVar5);
    while ((iVar3 != 0 && (*(uint *)(iVar3 + 0x28) <= (uint)piVar2[0xb]))) {
      piVar2[0xb] = *(uint *)(iVar3 + 0x28) + 1;
      iVar3 = rb_next();
    }
    piVar6 = piVar5;
    if (*(int *)(param_1 + 0x10) != 0) {
      iVar4 = *(int *)(param_1 + 0x10);
      while( true ) {
        if ((uint)piVar2[0xb] < *(uint *)(iVar4 + 0x28)) {
          piVar6 = (int *)(iVar4 + 8);
        }
        else {
          if (piVar2[0xb] == *(uint *)(iVar4 + 0x28)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc060e78e);
            (*pcVar1)();
          }
          piVar6 = (int *)(iVar4 + 4);
        }
        if (*piVar6 == 0) break;
        iVar4 = *piVar6;
      }
    }
    piVar2[1] = iVar4;
    piVar2[2] = 0;
    piVar2[3] = 0;
    *piVar6 = (int)(piVar2 + 1);
    rb_insert_color(piVar2 + 1,piVar5);
    if (param_2 != 0) {
      iVar4 = *(int *)(param_2 + 0x20);
      piVar2[7] = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 4) = piVar2 + 7;
      }
      *(int *)(param_2 + 0x20) = (int)(piVar2 + 7);
      piVar2[8] = (int)(param_2 + 0x20);
    }
  }
  return piVar2;
}

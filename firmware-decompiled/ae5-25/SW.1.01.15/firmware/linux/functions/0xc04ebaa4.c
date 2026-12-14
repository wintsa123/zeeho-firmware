// 功能：overlayfs readdir 合并回调：按名称在红黑树中查找同一目录项，重复时根据层优先级合并类型/可见性信息，新条目则分配缓存项并插入链表与红黑树，处理内存失败返回 ENOMEM。
// 名称：ovl_fill_merge
// 地址：0xc04ebaa4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_fill_merge(int param_1,char *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;

  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar5 = *(int *)(param_1 + 0x18);
    if (iVar5 == 0) {
      piVar6 = (int *)(param_1 + 0x18);
    }
    else {
      while( true ) {
        piVar6 = (int *)(iVar5 + 4);
        iVar1 = strncmp(param_2,(char *)(iVar5 + 0x11),param_3);
        if (((iVar1 < 1) && (piVar6 = (int *)(iVar5 + 8), iVar1 == 0)) &&
           (*(uint *)(iVar5 + -0x18) <= param_3)) {
          return 0;
        }
        if (*piVar6 == 0) break;
        iVar5 = *piVar6;
      }
    }
    iVar1 = ovl_cache_entry_new(param_1,param_2,param_3,in_stack_00000010,in_stack_00000008,
                                in_stack_0000000c,in_stack_00000010);
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x1c);
      piVar4 = *(int **)(iVar3 + 4);
      *(int *)(iVar3 + 4) = iVar1 + 0x10;
      *(int *)(iVar1 + 0x10) = iVar3;
      *(int **)(iVar1 + 0x14) = piVar4;
      *piVar4 = iVar1 + 0x10;
      *(int *)(iVar1 + 0x18) = iVar5;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *piVar6 = iVar1 + 0x18;
      rb_insert_color(iVar1 + 0x18,(int *)(param_1 + 0x18));
      uVar2 = 0;
    }
  }
  else {
    for (iVar5 = *(int *)(param_1 + 0x18); iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
      while( true ) {
        iVar1 = strncmp(param_2,(char *)(iVar5 + 0x11),param_3);
        if (0 < iVar1) break;
        if ((iVar1 == 0) && (*(uint *)(iVar5 + -0x18) <= param_3)) {
          if (iVar5 != 0x18) {
            piVar6 = *(int **)(iVar5 + -4);
            iVar1 = *(int *)(iVar5 + -8);
            *(int **)(iVar1 + 4) = piVar6;
            *piVar6 = iVar1;
            piVar6 = *(int **)(param_1 + 0x24);
            *(int *)(param_1 + 0x24) = iVar5 + -8;
            *(int *)(iVar5 + -8) = param_1 + 0x20;
            *(int **)(iVar5 + -4) = piVar6;
            *piVar6 = iVar5 + -8;
            return *(undefined4 *)(param_1 + 0x30);
          }
          goto LAB_c04ebb6a;
        }
        iVar5 = *(int *)(iVar5 + 8);
        if (iVar5 == 0) goto LAB_c04ebb6a;
      }
    }
LAB_c04ebb6a:
    iVar5 = ovl_cache_entry_new(param_1,param_2,param_3,in_stack_00000008,in_stack_00000008,
                                in_stack_0000000c,in_stack_00000010);
    if (iVar5 == 0) {
      uVar2 = 0xfffffff4;
      *(undefined4 *)(param_1 + 0x30) = 0xfffffff4;
    }
    else {
      piVar6 = *(int **)(param_1 + 0x24);
      *(int *)(param_1 + 0x24) = iVar5 + 0x10;
      *(int *)(iVar5 + 0x10) = param_1 + 0x20;
      *(int **)(iVar5 + 0x14) = piVar6;
      *piVar6 = iVar5 + 0x10;
      uVar2 = *(undefined4 *)(param_1 + 0x30);
    }
  }
  return uVar2;
}

// 功能：实现 malloc_set_state：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_41e62e9c、DAT_41e62e84，根据条件分支处理，包含循环遍历，使用常量 0x444c4541、0xffffffff、0xfffffffe。
// 名称：malloc_set_state
// 地址：0x41e2cb24
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 malloc_set_state(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  if (*param_1 != 0x444c4541) {
    return 0xffffffff;
  }
  if (0 < (int)(param_1[1] & 0xffffff00U)) {
    return 0xfffffffe;
  }
  __malloc_hook = 0;
  __realloc_hook = 0;
  piVar5 = (int *)param_1[0x104];
  __free_hook = 0;
  DAT_41e62e9c = 0;
  __memalign_hook = 0;
  if (piVar5 < (int *)(param_1[0x105] + (int)piVar5)) {
    piVar3 = piVar5;
    do {
      piVar4 = piVar3 + 1;
      if (*piVar3 != 0) {
        DAT_41e62e84 = (int *)param_1[4];
        piVar3 = piVar3 + -1;
        while (piVar3 < DAT_41e62e84) {
          puVar1 = (uint *)(piVar3 + 1);
          piVar4 = (int *)((int)piVar3 + (*puVar1 & 0xfffffff8));
          puVar2 = (uint *)(piVar3 + 1);
          piVar3 = piVar4;
          if (piVar4[1] << 0x1f < 0) {
            *puVar2 = *puVar1 & 0xfffffff8 | 2;
          }
        }
        DAT_41e62e80 = piVar5;
        return 0;
      }
      piVar3 = piVar4;
    } while (piVar4 < (int *)(param_1[0x105] + (int)piVar5));
  }
  return 0;
}

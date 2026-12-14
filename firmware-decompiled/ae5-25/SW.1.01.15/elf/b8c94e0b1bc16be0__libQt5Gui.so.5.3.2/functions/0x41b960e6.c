// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、realloc、FUN_41b96000、FUN_41b97f7c、FUN_41b75bd8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b960e6
// 地址：0x41b960e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b960e6(int *param_1)

{
  bool bVar1;
  int iVar2;
  void *__ptr;
  int *piVar3;
  void *__ptr_00;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_60;
  int local_5c;
  void *local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int *piStack_48;
  int **local_44;
  int *local_40;
  int local_3c;
  int local_38;
  int *local_34;
  int local_30;
  undefined4 local_2c;

  iVar5 = param_1[1];
  local_40 = param_1;
  local_3c = iVar5;
  if (iVar5 == 0) {
    local_34 = (int *)0x0;
  }
  else {
    local_34 = malloc(iVar5 << 4);
  }
  iVar6 = param_1[1];
  local_38 = 0;
  local_2c = 0;
  if (iVar5 < iVar6) {
    if (iVar5 == 0) {
      local_3c = 1;
    }
    bVar1 = false;
    for (iVar5 = local_3c; iVar5 < iVar6; iVar5 = iVar5 << 1) {
      bVar1 = true;
    }
    if (bVar1) {
      local_3c = iVar5;
    }
    local_34 = realloc(local_34,iVar5 << 4);
  }
  iVar5 = 0;
  piVar3 = local_34;
  while( true ) {
    if (iVar6 <= iVar5) break;
    *piVar3 = iVar5;
    piVar3[1] = -1;
    iVar5 = iVar5 + 1;
    piVar3 = piVar3 + 4;
  }
  local_38 = iVar6;
  local_30 = FUN_41b96000(&local_40,0);
  if (local_34 + local_30 * 4 != (int *)0x0) {
    local_60 = param_1[1];
    local_58 = (void *)0x0;
    if (local_60 != 0) {
      local_58 = malloc(local_60 << 3);
    }
    iVar5 = param_1[1];
    local_5c = 0;
    if (iVar5 == 0) {
      __ptr = (void *)0x0;
    }
    else {
      __ptr = malloc(iVar5 << 2);
    }
    iVar6 = 0;
    while (__ptr_00 = (void *)param_1[2], iVar6 < param_1[1]) {
      puVar4 = (undefined4 *)((int)__ptr_00 + iVar6 * 8);
      local_4c = -1;
      local_54 = *puVar4;
      local_50 = puVar4[1];
      piStack_48 = param_1;
      local_44 = &local_40;
      FUN_41b97f7c(local_34 + local_30 * 4,&local_54,0);
      if (local_5c <= local_4c) {
        FUN_41b75bd8(&local_60,param_1[2] + iVar6 * 8);
      }
      iVar2 = local_4c;
      iVar6 = iVar6 + 1;
      if (iVar5 < iVar6) {
        if (iVar5 == 0) {
          iVar5 = 1;
        }
        for (; iVar5 < iVar6; iVar5 = iVar5 << 1) {
        }
        __ptr = realloc(__ptr,iVar5 << 2);
      }
      *(int *)((int)__ptr + iVar6 * 4 + -4) = iVar2;
    }
    for (iVar5 = 0; iVar5 < param_1[4]; iVar5 = iVar5 + 1) {
      iVar6 = param_1[5] + iVar5 * 0x20;
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)((int)__ptr + *(int *)(iVar6 + 4) * 4);
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)((int)__ptr + *(int *)(iVar6 + 8) * 4);
    }
    for (iVar5 = 0; iVar5 < param_1[7]; iVar5 = iVar5 + 1) {
      *(undefined4 *)(param_1[8] + iVar5 * 0xc) =
           *(undefined4 *)((int)__ptr + *(int *)(param_1[8] + iVar5 * 0xc) * 4);
    }
    *param_1 = local_60;
    param_1[1] = local_5c;
    param_1[2] = (int)local_58;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
    }
  }
  if (local_34 != (int *)0x0) {
    free(local_34);
  }
  return;
}

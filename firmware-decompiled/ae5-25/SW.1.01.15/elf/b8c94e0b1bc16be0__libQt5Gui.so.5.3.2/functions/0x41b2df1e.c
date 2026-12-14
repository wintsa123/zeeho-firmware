// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b31004、FUN_41b30fd2、memmove、FUN_41b30360、FUN_41b2d83c，操作全局量 LAB_41b2dff8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b2df1e
// 地址：0x41b2df1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2df1e(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0x54);
  if (param_2 == 1) {
    if (iVar3 != 0) {
      iVar5 = param_1 + 0x4c;
      for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x54); iVar3 = iVar3 + 1) {
        puVar1 = (ushort *)FUN_41b31004(iVar5);
        if (((int)((uint)*puVar1 << 0x17) < 0) && (*(int **)(puVar1 + 8) != (int *)0x0)) {
          (**(code **)(**(int **)(puVar1 + 8) + 4))();
        }
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0x4c) + 0xc);
      iVar3 = *(int *)(param_1 + 0x54) * 0x18 + iVar4;
      if ((iVar4 != iVar3) && ((*(uint *)(*(int *)(param_1 + 0x4c) + 8) & 0x7fffffff) != 0)) {
        iVar3 = iVar3 - iVar4;
        iVar4 = iVar3 >> 3;
        FUN_41b30fd2(iVar5);
        iVar2 = *(int *)(param_1 + 0x4c);
        __dest = (void *)(*(int *)(iVar2 + 0xc) + iVar2);
        memmove(__dest,(void *)((int)__dest + iVar3),
                (*(int *)(iVar2 + 4) + iVar4 * 0x55555555) * 0x18);
        *(int *)(*(int *)(param_1 + 0x4c) + 4) =
             *(int *)(*(int *)(param_1 + 0x4c) + 4) + iVar4 * 0x55555555;
      }
      FUN_41b30360(iVar5,*(int *)(*(int *)(param_1 + 0x4c) + 4) - *(int *)(param_1 + 0x54));
      *(undefined4 *)(param_1 + 0x54) = 0;
      if (param_3 != 0) {
        FUN_41b2d83c(param_1);
        return;
      }
    }
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 0x4c) + 4);
    if (param_2 == 2) {
      if (iVar3 != iVar5) {
        for (; iVar3 < *(int *)(*(int *)(param_1 + 0x4c) + 4); iVar3 = iVar3 + 1) {
          puVar1 = (ushort *)FUN_41b31004(param_1 + 0x4c,iVar3);
          if (((int)((uint)*puVar1 << 0x17) < 0) && (*(int **)(puVar1 + 8) != (int *)0x0)) {
            (**(code **)(**(int **)(puVar1 + 8) + 4))();
          }
        }
        FUN_41b30360(param_1 + 0x4c,*(undefined4 *)(param_1 + 0x54));
        if (param_3 != 0) {
LAB_41b2dff8:
          FUN_41b2d856(param_1,0);
          return;
        }
      }
    }
    else if ((param_2 == 3) && (iVar5 != 0)) {
      for (iVar4 = 0; iVar4 < *(int *)(*(int *)(param_1 + 0x4c) + 4); iVar4 = iVar4 + 1) {
        puVar1 = (ushort *)FUN_41b31004(param_1 + 0x4c,iVar4);
        if (((int)((uint)*puVar1 << 0x17) < 0) && (*(int **)(puVar1 + 8) != (int *)0x0)) {
          (**(code **)(**(int **)(puVar1 + 8) + 4))();
        }
      }
      *(undefined4 *)(param_1 + 0x54) = 0;
      FUN_41b30360(param_1 + 0x4c,0);
      if ((param_3 != 0) && ((iVar3 == 0 || (FUN_41b2d83c(param_1,0), iVar3 != iVar5))))
      goto LAB_41b2dff8;
    }
  }
  return;
}

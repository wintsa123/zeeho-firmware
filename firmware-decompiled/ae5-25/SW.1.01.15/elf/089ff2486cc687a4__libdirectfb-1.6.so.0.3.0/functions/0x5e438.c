// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CoreWindow_Deinit_Dispatch、dfb_windowstack_lock、dfb_window_destroy、fusion_ref_down、fusion_vector_destroy，操作全局量 LAB_0005e492，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005e438
// 地址：0x5e438
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0005e438(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;

  iVar4 = *(int *)(param_1 + 0x17c);
  if (iVar4 != 0) {
    CoreWindow_Deinit_Dispatch(param_1 + 0x1c8);
    dfb_windowstack_lock(iVar4);
    dfb_window_destroy(param_1);
    iVar1 = *(int *)(param_1 + 0x1e8);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x1e8) = 0;
      fusion_ref_down(iVar1 + 0x20,1);
    }
    if ((*(uint *)(param_1 + 0xb4) & 0x10) == 0) {
      iVar1 = *(int *)(param_1 + 0x1b4);
      if (0 < iVar1) {
        piVar3 = (int *)(*(int *)(param_1 + 0x1b0) + -4);
        iVar2 = 0;
        do {
          piVar3 = piVar3 + 1;
          iVar2 = iVar2 + 1;
          if (*piVar3 == 0) break;
          *(undefined4 *)(*piVar3 + 0x1a8) = 0;
        } while (iVar2 != iVar1);
      }
      fusion_vector_destroy(param_1 + 0x1ac);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x1a8);
      iVar2 = *(int *)(iVar1 + 0x1b4) + -1;
      if (-1 < iVar2) {
        piVar3 = (int *)(*(int *)(iVar1 + 0x1b0) + *(int *)(iVar1 + 0x1b4) * 4);
        do {
          piVar3 = piVar3 + -1;
          if (param_1 == *piVar3) goto LAB_0005e492;
          bVar5 = iVar2 != 0;
          iVar2 = iVar2 + -1;
        } while (bVar5);
      }
      iVar2 = -0x20000000;
LAB_0005e492:
      fusion_vector_remove(iVar1 + 0x1ac,iVar2);
      *(undefined4 *)(param_1 + 0x1a8) = 0;
    }
    dfb_windowstack_unlock(iVar4);
    iVar4 = *(int *)(param_1 + 0x180);
    if (iVar4 != 0) {
      *(undefined4 *)(param_1 + 0x180) = 0;
      fusion_ref_down(iVar4 + 0x20,1);
    }
  }
  fusion_object_destroy(param_1);
  return;
}

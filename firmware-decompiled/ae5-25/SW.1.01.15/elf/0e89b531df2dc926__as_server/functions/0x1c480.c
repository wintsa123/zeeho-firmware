// 功能：功能未能确认；可见对 exit、std::__detail::_List_node_base::_M_unhook 的调用。
// 名称：FUN_0001c480
// 地址：0x1c480
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c480(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0x8c);
  pthread_mutex_lock(__mutex);
  if (param_2 == (int *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","removeCallee",
                 0xfa,"NULL != callee\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  piVar1 = (int *)(param_1 + 0x74);
  piVar3 = (int *)*piVar1;
  while( true ) {
    if (piVar3 == piVar1) {
      pthread_mutex_unlock(__mutex);
      return 0xfffff060;
    }
    if ((int *)piVar3[2] == param_2) break;
    piVar3 = (int *)*piVar3;
  }
  uVar2 = (**(code **)(*param_2 + 8))(param_2);
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","removeCallee",
               0x100,"%s\n",uVar2);
  if (*(int **)(param_1 + 0x80) == param_2) {
    (**(code **)(**(int **)(param_1 + 0x70) + 0x10))();
    FUN_0001c420(param_1,*(undefined4 *)(param_1 + 0x80));
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined2 *)(param_1 + 0x170) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x74);
  while (piVar4 = piVar3, piVar3 != piVar1) {
    while (piVar3 = (int *)*piVar4, param_2 == (int *)piVar4[2]) {
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(piVar4);
      piVar4 = piVar3;
      if (piVar3 == piVar1) goto LAB_0001c50e;
    }
  }
LAB_0001c50e:
  pthread_mutex_unlock(__mutex);
  return 0;
}

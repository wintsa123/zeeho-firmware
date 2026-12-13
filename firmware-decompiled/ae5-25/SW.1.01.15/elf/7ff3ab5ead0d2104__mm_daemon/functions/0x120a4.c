// 功能：功能未能确认；可见对 android::Thread::join 的调用。
// 名称：FUN_000120a4
// 地址：0x120a4
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000120a4(int param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  pvVar1 = operator_new(0x98);
  FUN_00013b08(pvVar1,*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xac),
               *(undefined4 *)(param_1 + 0xb4),param_1);
  *(void **)(param_1 + 0xb8) = pvVar1;
  iVar2 = (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(*(undefined4 *)(param_1 + 0xb8));
  if (iVar2 == 0) {
    (**(code **)(**(int **)(param_1 + 0xb8) + 8))(*(undefined4 *)(param_1 + 0xb8),"MM_Daemon",0,0);
    android::Thread::join();
    uVar3 = 0;
  }
  else {
    piVar4 = *(int **)(param_1 + 0xb8);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
    uVar3 = 0x80000000;
  }
  return uVar3;
}

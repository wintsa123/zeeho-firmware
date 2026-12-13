// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_0001cfac
// 地址：0x1cfac
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QThread * FUN_0001cfac(QThread *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  *(undefined ***)param_1 = &PTR_LAB_0001cf66_1_00033be0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 8);
  if (iVar2 != 0) {
    if (iVar2 == -1) goto LAB_0001cfd0;
    piVar3 = (int *)(*(int *)(param_1 + 0x18) + 8);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 != 0) goto LAB_0001cfd0;
  }
  QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x18));
LAB_0001cfd0:
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(*(int *)(param_1 + 0x10) + 0x10))();
  }
  QThread::~QThread(param_1);
  return param_1;
}

// 功能：功能未能确认；可见调用方 DashClustorModule::dashclustor_init_ipcmodule。
// 名称：FUN_0002821e
// 地址：0x2821e
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void FUN_0002821e(int *param_1)

{
  bool bVar1;

  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1 + 1);
  if (!bVar1) {
    (*(code *)param_1[2])(param_1);
  }
  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1);
  if (bVar1) {
    return;
  }
  operator_delete(param_1);
  return;
}

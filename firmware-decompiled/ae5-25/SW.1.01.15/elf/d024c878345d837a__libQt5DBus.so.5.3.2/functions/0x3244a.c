// 功能：功能未能确认；可见对 QString::resize 的调用。
// 名称：FUN_0003244a
// 地址：0x3244a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0003244a(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *local_14;

  iVar1 = *(int *)(*(int *)param_2[1] + 4) + *(int *)*param_2;
  local_14 = param_2;
  FUN_0002a9b4(param_1,*(int *)(*param_1 + 4) + iVar1,*param_1,iVar1,param_1);
  iVar1 = FUN_0003233a(param_1);
  local_14 = (undefined4 *)(iVar1 + *(int *)(*param_1 + 4) * 2);
  FUN_0002d30e(*(undefined4 *)*param_2,((undefined4 *)*param_2)[1],&local_14);
  FUN_0002a9f0(param_2[1],&local_14);
  QString::resize((int)param_1);
  return param_1;
}

// 功能：功能未能确认；可见对 mutex_lock、netdev_run_todo 的调用。
// 名称：rtnl_af_unregister
// 地址：0xc06329bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_af_unregister(int *param_1)

{
  int iVar1;
  int *piVar2;

  mutex_lock(&DAT_c082ef70);
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  netdev_run_todo();
  return;
}

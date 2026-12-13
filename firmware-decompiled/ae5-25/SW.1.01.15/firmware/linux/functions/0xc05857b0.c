// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：driver_deferred_probe_del
// 地址：0xc05857b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void driver_deferred_probe_del(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  mutex_lock(&DAT_c08215b4);
  iVar4 = *(int *)(param_1 + 4);
  iVar3 = iVar4 + 0x40;
  if (iVar3 != *(int *)(iVar4 + 0x40)) {
    iVar1 = *(int *)(iVar4 + 0x40);
    piVar2 = *(int **)(iVar4 + 0x44);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(iVar4 + 0x40) = iVar3;
    *(int *)(iVar4 + 0x44) = iVar3;
  }
  mutex_unlock(&DAT_c08215b4);
  return;
}

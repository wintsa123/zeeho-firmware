// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x14 处的操作。
// 名称：FUN_0001ba60
// 地址：0x1ba60
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001ba60(void *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)((int)param_1 + 0x14);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    (**(code **)(iVar1 + 0x48))();
  }
  FUN_000197e0(param_1);
  iVar2 = *(int *)((int)param_1 + 0x54);
  iVar1 = *(int *)((int)param_1 + 0x58);
  *(int *)(iVar1 + 0x54) = iVar2;
  *(int *)(iVar2 + 0x58) = iVar1;
  free(param_1);
  return;
}

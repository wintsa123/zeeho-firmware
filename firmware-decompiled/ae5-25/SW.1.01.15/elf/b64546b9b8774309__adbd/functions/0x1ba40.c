// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x14 处的操作。
// 名称：FUN_0001ba40
// 地址：0x1ba40
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001ba40(void *param_1)

{
  int iVar1;

  iVar1 = *(int *)((int)param_1 + 0x14);
  FUN_000197e0();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    (**(code **)(iVar1 + 0x48))(iVar1);
  }
  free(param_1);
  return;
}

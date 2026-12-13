// 功能：功能未能确认；通过 *DAT_00058570 + 4 处的函数指针间接调用。
// 名称：FUN_0002f2b4
// 地址：0x2f2b4
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0002f2b4(void)

{
  void *pvVar1;

  pvVar1 = DAT_00058574;
  if (DAT_00058574 != (void *)0x0) {
    FUN_0002afc4(DAT_00058574);
    operator_delete(pvVar1,0x30);
    DAT_00058574 = (void *)0x0;
  }
  if (DAT_00058570 != (int *)0x0) {
    if (*(code **)(*DAT_00058570 + 4) == (code *)&LAB_0002f3cc_1) {
      operator_delete(DAT_00058570,0xc);
    }
    else {
      (**(code **)(*DAT_00058570 + 4))();
    }
    DAT_00058570 = (int *)0x0;
  }
  return;
}

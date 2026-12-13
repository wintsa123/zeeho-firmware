// 功能：功能未能确认；可见函数指针操作。
// 名称：OnAction
// 地址：0x2b4f0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 OnAction(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;

  bVar1 = *(byte *)(*(int *)(param_2 + 0xac) + 0x18);
  puVar2 = &DAT_0017f2b0;
  do {
    if ((uint)bVar1 == puVar2[-2]) {
      (*(code *)*puVar2)(param_1,param_2);
    }
    puVar2 = puVar2 + 3;
  } while (puVar2 != (undefined4 *)(mlme_sta_tbl + 8));
  return 1;
}

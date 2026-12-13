// 功能：功能未能确认；可见对 SleepRecordRegistrations 的调用。
// 名称：FUN_00168fa8
// 地址：0x168fa8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00168fa8(int param_1)

{
  int *piVar1;

  *(undefined1 *)(param_1 + 0x115) = 2;
  SleepRecordRegistrations();
  for (piVar1 = *(int **)(param_1 + 0x1fc0); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    while (((char)piVar1[1] != '\b' || (*(char *)((int)piVar1 + 0x7f) == '\0'))) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) goto LAB_00168fe6;
    }
    piVar1[0x22] = -1;
  }
LAB_00168fe6:
  FUN_00167b44(param_1);
  return;
}

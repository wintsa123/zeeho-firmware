// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_001b08a0
// 地址：0x1b08a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_001b08a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(*DAT_003624dc)(8);
  if (piVar1 != (int *)0x0) {
    iVar2 = (*DAT_003624dc)(param_1[3]);
    piVar1[1] = iVar2;
    if (iVar2 == 0) {
      (*DAT_003624e0)(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      *piVar1 = (int)param_1;
      (*(code *)*param_1)();
    }
  }
  return piVar1;
}

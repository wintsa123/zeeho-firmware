// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x408 处的操作。
// 名称：FUN_001a4e68
// 地址：0x1a4e68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a4e68(int param_1)

{
  int *piVar1;
  int *piVar2;

  if (param_1 == 0) {
    return;
  }
  piVar2 = (int *)(param_1 + -4);
  do {
    piVar2 = piVar2 + 1;
    piVar1 = (int *)*piVar2;
    while (piVar1 != (int *)0x0) {
      piVar1 = (int *)*piVar1;
      FUN_001a3a7c();
    }
    *piVar2 = 0;
  } while (piVar2 != (int *)(param_1 + 0x3fc));
  *(undefined4 *)(param_1 + 0x408) = 0;
  return;
}

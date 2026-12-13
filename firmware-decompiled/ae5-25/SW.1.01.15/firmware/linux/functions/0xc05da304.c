// 功能：功能未能确认；可见函数指针操作。
// 名称：android_unbind_config
// 地址：0xc05da304
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void android_unbind_config(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)(_DAT_c084a83c + 4);
  for (piVar2 = (int *)*piVar1; piVar1 != piVar2; piVar2 = (int *)*piVar2) {
    if ((code *)piVar2[7] != (code *)0x0) {
      (*(code *)piVar2[7])(piVar2 + -5,param_1);
    }
  }
  return;
}

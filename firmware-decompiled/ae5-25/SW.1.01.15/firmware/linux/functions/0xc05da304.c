// 功能：Android Gadget 解绑配置：遍历全局 android_config 的 functions 链表，对每个已绑定函数调用其 unbind_config 回调（含参数）。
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

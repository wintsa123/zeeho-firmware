// 功能：Android Gadget 配置绑定：遍历全局已启用函数链表，逐个调用函数的 bind_config 回调，失败时打印 android_bind_enabled_functions 并返回错误码。
// 名称：android_bind_config
// 地址：0xc05da568
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int android_bind_config(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;

  piVar1 = (int *)(_DAT_c084a83c + 4);
  piVar3 = (int *)*piVar1;
  while( true ) {
    if (piVar1 == piVar3) {
      return 0;
    }
    puVar4 = piVar3 + -5;
    printk(&DAT_c0777c70,*puVar4);
    iVar2 = (*(code *)piVar3[6])(puVar4,param_1);
    if (iVar2 != 0) break;
    piVar3 = (int *)*piVar3;
  }
  printk(&DAT_c0777c80,"android_bind_enabled_functions",*puVar4);
  return iVar2;
}

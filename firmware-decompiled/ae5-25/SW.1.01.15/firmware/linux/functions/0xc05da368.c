// 功能：在 Android 配置中按名称启用函数：遍历函数名表 strcmp 找到对应 android_function，并将其节点加入 config 的函数链表。
// 名称：android_enable_function
// 地址：0xc05da368
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 android_enable_function(undefined4 *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = (undefined4 *)*param_1;
  do {
    puVar3 = (undefined4 *)*puVar2;
    if (puVar3 == (undefined4 *)0x0) {
      return 0xffffffea;
    }
    iVar1 = strcmp(param_2,(char *)*puVar3);
    puVar2 = puVar2 + 1;
  } while (iVar1 != 0);
  puVar2 = (undefined4 *)param_1[2];
  param_1[2] = puVar3 + 5;
  puVar3[5] = param_1 + 1;
  puVar3[6] = puVar2;
  *puVar2 = puVar3 + 5;
  return 0;
}

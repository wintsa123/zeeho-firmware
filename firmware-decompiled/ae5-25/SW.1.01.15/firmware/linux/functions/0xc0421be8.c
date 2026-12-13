// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：resource_list_free
// 地址：0xc0421be8
// 组件：Linux
// 反编译器：Ghidra 12.2

void resource_list_free(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)*param_1;
  puVar2 = *(undefined4 **)*param_1;
  while (param_1 != puVar1) {
    puVar3 = (undefined4 *)puVar1[1];
    puVar2[1] = puVar3;
    *puVar3 = puVar2;
    *puVar1 = 0x100;
    puVar1[1] = 0x200;
    kfree();
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  return;
}

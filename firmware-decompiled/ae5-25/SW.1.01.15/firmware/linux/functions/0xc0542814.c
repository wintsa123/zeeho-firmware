// 功能：功能未能确认；可见对 module_put、kfree 的调用。
// 名称：textsearch_destroy
// 地址：0xc0542814
// 组件：Linux
// 反编译器：Ghidra 12.2

void textsearch_destroy(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (*(code **)(iVar1 + 0xc) != (code *)0x0) {
      (**(code **)(iVar1 + 0xc))();
      iVar1 = *param_1;
    }
    module_put(*(undefined4 *)(iVar1 + 0x18));
  }
  kfree(param_1);
  return;
}

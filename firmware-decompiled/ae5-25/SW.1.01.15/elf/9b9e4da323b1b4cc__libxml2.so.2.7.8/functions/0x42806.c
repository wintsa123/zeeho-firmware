// 功能：功能未能确认；可见对 xmlCopyNamespace 的调用。
// 名称：xmlCopyNamespaceList
// 地址：0x42806
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlCopyNamespaceList(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)0x0;
  for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    puVar1 = (undefined4 *)xmlCopyNamespace(param_1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar3 = puVar1;
    }
    else {
      *puVar2 = puVar1;
    }
    puVar2 = puVar1;
  }
  return puVar3;
}

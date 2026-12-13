// 功能：功能未能确认；可见对 xmlCreateEnumeration、xmlCopyEnumeration 的调用。
// 名称：xmlCopyEnumeration
// 地址：0x578ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlCopyEnumeration(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if ((param_1 == (int *)0x0) ||
     (puVar1 = (undefined4 *)xmlCreateEnumeration(param_1[1]), puVar1 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  if (*param_1 == 0) {
    *puVar1 = 0;
    return puVar1;
  }
  uVar2 = xmlCopyEnumeration();
  *puVar1 = uVar2;
  return puVar1;
}

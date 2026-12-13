// 功能：功能未能确认；可见对 xmlNewNs 的调用。
// 名称：xmlCopyNamespace
// 地址：0x427f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlCopyNamespace(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 4) != 0x12)) {
    return 0;
  }
  uVar1 = xmlNewNs(0,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  return uVar1;
}

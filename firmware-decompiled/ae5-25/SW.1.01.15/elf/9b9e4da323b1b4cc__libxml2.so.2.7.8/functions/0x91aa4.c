// 功能：功能未能确认；可见对 xmlByteConsumed 的调用。
// 名称：xmlTextReaderByteConsumed
// 地址：0x91aa4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderByteConsumed(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    return 0xffffffff;
  }
  uVar1 = xmlByteConsumed();
  return uVar1;
}

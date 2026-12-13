// 功能：功能未能确认；可见对 xmlNodeGetBase 的调用。
// 名称：xmlTextReaderBaseUri
// 地址：0xa9d88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderBaseUri(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    return 0;
  }
  uVar1 = xmlNodeGetBase(0);
  return uVar1;
}

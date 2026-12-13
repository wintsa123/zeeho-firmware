// 功能：功能未能确认；可见调用方 QDomElement::setAttributeNodeNS。
// 名称：FUN_000208f4
// 地址：0x208f4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000208f4(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(undefined4 **)(param_2 + 0x24) == &QArrayData::shared_null) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0001da16(*(undefined4 *)(param_1 + 0x38),param_2 + 0x28,param_2 + 0x1c);
  }
  FUN_00020426(*(undefined4 *)(param_1 + 0x38),param_2);
  return uVar1;
}

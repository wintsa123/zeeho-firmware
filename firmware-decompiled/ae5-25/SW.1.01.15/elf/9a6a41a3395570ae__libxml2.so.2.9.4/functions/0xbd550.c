// 功能：功能未能确认；可见对 xmlCharInRange 的调用。
// 名称：xmlIsCombining
// 地址：0xbd550
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlIsCombining(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x100) {
    return 0;
  }
  uVar1 = xmlCharInRange(param_1,xmlIsCombiningGroup);
  return uVar1;
}

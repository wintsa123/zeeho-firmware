// 功能：功能未能确认；可见调用方 QXmlAttributes::~QXmlAttributes。
// 名称：FUN_00029ab4
// 地址：0x29ab4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00029ab4(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00021daa(*param_1);
  if (iVar1 == 0) {
    FUN_0002343c(*param_1);
  }
  return param_1;
}

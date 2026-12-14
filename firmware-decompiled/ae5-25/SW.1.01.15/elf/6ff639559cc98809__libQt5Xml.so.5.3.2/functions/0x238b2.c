// 功能：实现 localName：处理相关业务逻辑；调用 QXmlAttributes::localName、FUN_00029aca、FUN_00021d28，返回处理结果。
// 名称：localName
// 地址：0x238b2
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlAttributes::localName(int) const */

int QXmlAttributes::localName(int param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = FUN_00029aca(in_r1 + 4);
  *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 8);
  FUN_00021d28();
  return param_1;
}

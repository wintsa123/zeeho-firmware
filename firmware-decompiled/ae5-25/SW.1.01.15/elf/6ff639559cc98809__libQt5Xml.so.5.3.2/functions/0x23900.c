// 功能：功能未能确认；函数体调用了 FUN_00029aca、FUN_00021d28。
// 名称：value
// 地址：0x23900
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlAttributes::value(int) const */

int QXmlAttributes::value(int param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = FUN_00029aca(in_r1 + 4);
  *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 0xc);
  FUN_00021d28();
  return param_1;
}

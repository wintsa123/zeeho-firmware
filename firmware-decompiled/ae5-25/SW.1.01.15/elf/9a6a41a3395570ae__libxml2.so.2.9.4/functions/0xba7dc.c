// 功能：功能未能确认；可见对 xmlTextWriterWriteVFormatString 的调用。
// 名称：xmlTextWriterWriteFormatString
// 地址：0xba7dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterWriteFormatString(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0 || param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = xmlTextWriterWriteVFormatString();
  }
  return uVar1;
}

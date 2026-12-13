// 功能：功能未能确认；可见对 xmlTextWriterWriteVFormatElement 的调用。
// 名称：xmlTextWriterWriteFormatElement
// 地址：0x9e644
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlTextWriterWriteFormatElement
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;

  uStack_4 = param_4;
  xmlTextWriterWriteVFormatElement(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4,param_3);
  return;
}

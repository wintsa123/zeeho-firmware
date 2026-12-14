// 功能：实现 xmlTextWriterWriteFormatDTDElement：转换、编码或序列化数据；调用 xmlTextWriterWriteVFormatDTDElement。
// 名称：xmlTextWriterWriteFormatDTDElement
// 地址：0x9eeac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlTextWriterWriteFormatDTDElement
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;

  uStack_4 = param_4;
  xmlTextWriterWriteVFormatDTDElement(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4,param_3);
  return;
}

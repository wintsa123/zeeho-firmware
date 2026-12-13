// 功能：功能未能确认；可见对 xmlTextWriterWriteVFormatDTDAttlist 的调用。
// 名称：xmlTextWriterWriteFormatDTDAttlist
// 地址：0x9f0a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlTextWriterWriteFormatDTDAttlist
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;

  uStack_4 = param_4;
  xmlTextWriterWriteVFormatDTDAttlist(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4,param_3);
  return;
}

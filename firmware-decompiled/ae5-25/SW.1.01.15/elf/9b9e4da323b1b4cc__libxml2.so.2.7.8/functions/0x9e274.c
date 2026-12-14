// 功能：实现 xmlTextWriterWriteFormatComment：转换、编码或序列化数据；调用 xmlTextWriterWriteVFormatComment。
// 名称：xmlTextWriterWriteFormatComment
// 地址：0x9e274
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlTextWriterWriteFormatComment
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  xmlTextWriterWriteVFormatComment(param_1,param_2,&uStack_8,param_4,param_1,&uStack_8);
  return;
}

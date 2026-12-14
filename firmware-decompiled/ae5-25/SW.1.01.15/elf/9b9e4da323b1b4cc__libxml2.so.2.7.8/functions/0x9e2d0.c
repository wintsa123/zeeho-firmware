// 功能：实现 xmlTextWriterWriteFormatString：转换、编码或序列化数据；调用 xmlTextWriterWriteVFormatString，根据条件分支处理，返回处理结果。
// 名称：xmlTextWriterWriteFormatString
// 地址：0x9e2d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterWriteFormatString(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = xmlTextWriterWriteVFormatString();
  }
  return uVar1;
}

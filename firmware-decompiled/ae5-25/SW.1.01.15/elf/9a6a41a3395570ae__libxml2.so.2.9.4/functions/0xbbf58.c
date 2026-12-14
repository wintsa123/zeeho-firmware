// 功能：实现 xmlTextWriterSetQuoteChar：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：xmlTextWriterSetQuoteChar
// 地址：0xbbf58
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterSetQuoteChar(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 != 0x27 && param_2 != 0x22)) {
    return 0xffffffff;
  }
  *(char *)(param_1 + 0x1c) = (char)param_2;
  return 0;
}

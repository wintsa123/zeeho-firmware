// 功能：实现 xmlSchematronSetValidStructuredErrors：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：xmlSchematronSetValidStructuredErrors
// 地址：0xa5f4c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchematronSetValidStructuredErrors(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x3c) = param_2;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x30) = param_3;
  }
  return;
}

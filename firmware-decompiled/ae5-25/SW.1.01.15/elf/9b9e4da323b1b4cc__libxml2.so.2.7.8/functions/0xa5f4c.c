// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x3c 处的操作。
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

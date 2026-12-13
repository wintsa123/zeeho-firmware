// 功能：功能未能确认；可见函数指针操作。
// 名称：XML_GetCurrentColumnNumber
// 地址：0x17efc
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 XML_GetCurrentColumnNumber(int param_1)

{
  if ((*(uint *)(param_1 + 0x120) != 0) &&
     (*(uint *)(param_1 + 0x128) <= *(uint *)(param_1 + 0x120))) {
    (**(code **)(*(int *)(param_1 + 0x90) + 0x34))();
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x120);
  }
  return *(undefined4 *)(param_1 + 0x19c);
}

// 功能：实现 XML_GetCurrentByteCount：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x124、0x120，返回处理结果。
// 名称：XML_GetCurrentByteCount
// 地址：0x17e90
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int XML_GetCurrentByteCount(int param_1)

{
  if ((*(int *)(param_1 + 0x124) == 0) || (*(int *)(param_1 + 0x120) == 0)) {
    return 0;
  }
  return *(int *)(param_1 + 0x124) - *(int *)(param_1 + 0x120);
}

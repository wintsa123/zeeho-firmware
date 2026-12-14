// 功能：实现 XML_GetCurrentColumnNumber：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x120、0x128、0x19c，返回处理结果。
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

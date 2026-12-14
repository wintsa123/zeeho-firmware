// 功能：实现 xmlRelaxParserSetFlag：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlRelaxParserSetFlag
// 地址：0xb4d6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlRelaxParserSetFlag(int param_1,int param_2)

{
  if (param_1 == 0) {
    return -1;
  }
  if (param_2 << 0x1f < 0) {
    param_2 = param_2 + -1;
    *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 1;
  }
  if (param_2 << 0x1e < 0) {
    param_2 = param_2 + -2;
    *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) | 2;
  }
  return -(uint)(param_2 != 0);
}

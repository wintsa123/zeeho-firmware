// 功能：实现 xmlCtxtGetLastError：输出日志或调试信息；根据条件分支处理，读写参数对象字段，使用常量 0x184、0x180，返回处理结果。
// 名称：xmlCtxtGetLastError
// 地址：0x3093e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlCtxtGetLastError(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x184) == 0)) {
    return 0;
  }
  return param_1 + 0x180;
}

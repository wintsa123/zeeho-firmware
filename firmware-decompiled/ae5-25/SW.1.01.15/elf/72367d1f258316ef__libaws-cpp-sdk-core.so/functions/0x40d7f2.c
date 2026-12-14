// 功能：规范化查询参数比较器：先按键、键相同再按值做字典序比较。
// 名称：s_canonical_query_param_comparator
// 地址：0x40d7f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int s_canonical_query_param_comparator(int param_1,int param_2)

{
  int iVar1;

  iVar1 = aws_byte_cursor_compare_lexical(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = aws_byte_cursor_compare_lexical(param_1 + 8,param_2 + 8);
  }
  return iVar1;
}

// 功能：实现 IsCommentString：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：IsCommentString
// 地址：0x98874
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool IsCommentString(char *param_1)

{
  if (*param_1 == '/') {
    return param_1[1] == '/';
  }
  return false;
}

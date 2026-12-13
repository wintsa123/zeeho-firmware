// 功能：功能未能确认。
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

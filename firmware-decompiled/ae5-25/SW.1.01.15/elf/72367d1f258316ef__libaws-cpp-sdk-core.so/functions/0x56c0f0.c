// 功能：功能未能确认；可见对 aws_isalnum、aws_isspace 的调用。
// 名称：s_whitelist_chars
// 地址：0x56c0f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * s_whitelist_chars(char *param_1)

{
  int iVar1;
  bool bVar2;
  char *local_c;

  for (local_c = param_1; *local_c != '\0'; local_c = local_c + 1) {
    iVar1 = aws_isalnum(*local_c);
    if ((((iVar1 == 0) && (iVar1 = aws_isspace(*local_c), iVar1 == 0)) && (*local_c != '/')) &&
       (((*local_c != '_' && (*local_c != '.')) && ((local_c <= param_1 || (*local_c != '-')))))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (!bVar2) {
      *local_c = '_';
    }
  }
  return param_1;
}

// 功能：功能未能确认；可见对 strchr、IsSpace 的调用。
// 名称：SkipComma
// 地址：0xba324
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::SkipComma(char const*) */

char * testing::internal::SkipComma(char *param_1)

{
  int iVar1;
  char *local_c;

  local_c = strchr(param_1,0x2c);
  if (local_c == (char *)0x0) {
    local_c = (char *)0x0;
  }
  else {
    do {
      local_c = local_c + 1;
      iVar1 = IsSpace(*local_c);
    } while (iVar1 != 0);
  }
  return local_c;
}

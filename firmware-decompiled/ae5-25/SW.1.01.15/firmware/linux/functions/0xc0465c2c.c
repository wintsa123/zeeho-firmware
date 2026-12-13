// 功能：检查 new_page_bad。
// 名称：check_new_page_bad
// 地址：0xc0465c2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void check_new_page_bad(uint *param_1)

{
  char *pcVar1;

  pcVar1 = "nonzero mapcount";
  if (param_1[3] == 0xffffffff) {
    pcVar1 = (char *)0x0;
  }
  if (param_1[1] != 0) {
    pcVar1 = "non-NULL mapping";
  }
  if (param_1[4] != 0) {
    pcVar1 = "nonzero _count";
  }
  if ((*param_1 & 0x1fffff) == 0) {
    bad_page(param_1,pcVar1);
    return;
  }
  bad_page(param_1,"PAGE_FLAGS_CHECK_AT_PREP flag set",0x1fffff);
  return;
}

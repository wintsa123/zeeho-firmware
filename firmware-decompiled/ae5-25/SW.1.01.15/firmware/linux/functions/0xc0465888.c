// 功能：功能未能确认；可见对 bad_page 的调用。
// 名称：free_pages_check_bad
// 地址：0xc0465888
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_pages_check_bad(uint *param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = "nonzero mapcount";
  if (param_1[3] == 0xffffffff) {
    pcVar1 = (char *)0x0;
  }
  if (param_1[1] != 0) {
    pcVar1 = "non-NULL mapping";
  }
  if (param_1[4] != 0) {
    pcVar1 = "nonzero _refcount";
  }
  uVar2 = 0;
  if ((*param_1 & 0x18bce1) != 0) {
    uVar2 = 0x18bce1;
    pcVar1 = "PAGE_FLAGS_CHECK_AT_FREE flag(s) set";
  }
  bad_page(param_1,pcVar1,uVar2);
  return;
}

// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、mblen 的调用。
// 名称：FUN_0001a4fc
// 地址：0x1a4fc
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_0001a4fc(char *param_1)

{
  size_t __n;
  int iVar1;

  __n = __ctype_get_mb_cur_max();
  iVar1 = mblen(param_1,__n);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  return iVar1;
}

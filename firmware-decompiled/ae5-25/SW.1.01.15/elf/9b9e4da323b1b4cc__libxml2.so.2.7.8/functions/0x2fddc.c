// 功能：功能未能确认；可见对 iconv_close 的调用。
// 名称：xmlCharEncCloseFunc
// 地址：0x2fddc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlCharEncCloseFunc(int *param_1)

{
  int iVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar2 = -1;
  }
  else {
    if ((iconv_t)param_1[4] == (iconv_t)0x0) {
      if (param_1[3] == 0) {
        return 0;
      }
      iVar2 = 0;
    }
    else {
      iVar2 = iconv_close((iconv_t)param_1[4]);
      param_1[4] = 0;
      iVar2 = -(uint)(iVar2 != 0);
    }
    if ((iconv_t)param_1[3] != (iconv_t)0x0) {
      iVar1 = iconv_close((iconv_t)param_1[3]);
      param_1[3] = 0;
      if (iVar1 != 0) {
        iVar2 = -1;
      }
    }
    if (*param_1 != 0) {
      (*xmlFree)();
    }
    *param_1 = 0;
    (*xmlFree)(param_1);
  }
  return iVar2;
}

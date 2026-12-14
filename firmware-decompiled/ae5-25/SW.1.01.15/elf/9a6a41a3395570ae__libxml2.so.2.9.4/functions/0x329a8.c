// 功能：实现 xmlCharEncCloseFunc：清理、释放相关资源或注销对象；调用 iconv_close，操作全局量 DAT_000f6eb0、DAT_000f6eb4，根据条件分支处理，包含循环遍历。
// 名称：xmlCharEncCloseFunc
// 地址：0x329a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCharEncCloseFunc(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  iconv_t __cd;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return -1;
  }
  if ((DAT_000f6eb0 != 0) && (0 < DAT_000f6eb4)) {
    puVar3 = (undefined4 *)(DAT_000f6eb0 + -4);
    iVar4 = 0;
    do {
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 1;
      if ((int *)*puVar3 == param_1) {
        return 0;
      }
    } while (iVar4 != DAT_000f6eb4);
  }
  if ((iconv_t)param_1[4] == (iconv_t)0x0) {
    __cd = (iconv_t)param_1[3];
    iVar4 = 0;
    if (__cd == (iconv_t)0x0) {
      return 0;
    }
  }
  else {
    iVar4 = iconv_close((iconv_t)param_1[4]);
    __cd = (iconv_t)param_1[3];
    param_1[4] = 0;
    iVar4 = -(uint)(iVar4 != 0);
    if (__cd == (iconv_t)0x0) goto LAB_000329fa;
  }
  iVar2 = iconv_close(__cd);
  param_1[3] = 0;
  if (iVar2 != 0) {
    iVar4 = -1;
  }
LAB_000329fa:
  if (*param_1 != 0) {
    (*xmlFree)();
  }
  pcVar1 = xmlFree;
  *param_1 = 0;
  (*pcVar1)(param_1);
  return iVar4;
}

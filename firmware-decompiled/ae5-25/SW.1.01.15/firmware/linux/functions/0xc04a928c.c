// 功能：功能未能确认；可见对 strlen、mmiocpy 的调用。
// 名称：xattr_list_one
// 地址：0xc04a928c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xattr_list_one(int *param_1,uint *param_2,char *param_3)

{
  size_t sVar1;
  uint __n;

  sVar1 = strlen(param_3);
  __n = sVar1 + 1;
  if ((void *)*param_1 != (void *)0x0) {
    if (*param_2 < __n) {
      return 0xffffffde;
    }
    mmiocpy((void *)*param_1,param_3,__n);
    *param_1 = *param_1 + __n;
  }
  *param_2 = *param_2 - __n;
  return 0;
}

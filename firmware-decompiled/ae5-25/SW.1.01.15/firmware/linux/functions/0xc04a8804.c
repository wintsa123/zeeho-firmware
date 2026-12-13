// 功能：功能未能确认；可见对 strlen、mmiocpy 的调用。
// 名称：seq_put_decimal_ull
// 地址：0xc04a8804
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_put_decimal_ull(int *param_1,char *param_2,uint param_3,int param_4)

{
  size_t __n;
  uint uVar1;
  int iVar2;

  iVar2 = param_1[3];
  uVar1 = param_1[1];
  if ((iVar2 + 2U < uVar1) && (__n = strlen(param_2), iVar2 + __n < uVar1)) {
    mmiocpy((void *)(*param_1 + iVar2),param_2,__n);
    uVar1 = param_1[1];
    iVar2 = __n + param_1[3];
    param_1[3] = iVar2;
    if (iVar2 + 1U < uVar1) {
      if (param_4 == 0 && param_3 < 10) {
        param_1[3] = iVar2 + 1U;
        *(char *)(*param_1 + iVar2) = (char)param_3 + '0';
        return;
      }
      iVar2 = num_to_str(*param_1 + iVar2,uVar1 - iVar2,param_3,param_4);
      if (iVar2 != 0) {
        param_1[3] = iVar2 + param_1[3];
        return;
      }
      uVar1 = param_1[1];
    }
  }
  param_1[3] = uVar1;
  return;
}

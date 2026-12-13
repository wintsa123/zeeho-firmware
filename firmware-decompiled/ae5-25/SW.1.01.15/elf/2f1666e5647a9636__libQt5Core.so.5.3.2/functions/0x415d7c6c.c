// 功能：功能未能确认；可见对 realloc、qBadAlloc 的调用。
// 名称：FUN_415d7c6c
// 地址：0x415d7c6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d7c6c(int *param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;

  if (param_1[2] <= param_1[1] + 1) {
    iVar2 = param_1[1] + 2;
    iVar3 = param_1[2] * 2;
    if (iVar2 < iVar3) {
      iVar2 = iVar3;
    }
    param_1[2] = iVar2;
    pvVar1 = realloc((void *)*param_1,iVar2 * 0x18);
    *param_1 = (int)pvVar1;
    if (pvVar1 == (void *)0x0) {
      qBadAlloc();
    }
  }
  iVar2 = param_1[1];
  param_1[1] = iVar2 + 1;
  return (iVar2 + 1) * 0x18 + *param_1;
}

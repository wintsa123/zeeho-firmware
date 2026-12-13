// 功能：功能未能确认；可见对 __kmalloc、match_strlcpy 的调用。
// 名称：match_strdup
// 地址：0xc05369ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int match_strdup(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = (param_1[1] - *param_1) + 1;
  iVar1 = __kmalloc(iVar2,0x24000c0);
  if (iVar1 != 0) {
    match_strlcpy(iVar1,param_1,iVar2);
  }
  return iVar1;
}

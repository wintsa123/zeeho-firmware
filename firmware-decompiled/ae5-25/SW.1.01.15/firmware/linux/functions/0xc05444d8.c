// 功能：功能未能确认；可见对 __memzero、mmiocpy 的调用。
// 名称：nla_strlcpy
// 地址：0xc05444d8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nla_strlcpy(void *param_1,ushort *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  size_t __n;

  uVar2 = *param_2 - 4;
  if ((uVar2 != 0) && (uVar1 = *param_2 - 5, *(char *)((int)(param_2 + 2) + uVar1) == '\0')) {
    uVar2 = uVar1;
  }
  if (param_3 != 0) {
    if (uVar2 < param_3) {
      __n = uVar2;
    }
    else {
      __n = param_3 - 1;
    }
    __memzero(param_1);
    mmiocpy(param_1,param_2 + 2,__n);
  }
  return uVar2;
}

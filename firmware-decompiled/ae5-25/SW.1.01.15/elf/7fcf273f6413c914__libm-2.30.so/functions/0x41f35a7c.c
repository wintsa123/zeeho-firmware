// 功能：功能未能确认；检查 param_1 与掩码 0x7f800000 按位与的结果是否为零。
// 名称：FUN_41f35a7c
// 地址：0x41f35a7c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41f35a7c(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  uVar2 = param_1 & 0x7fffffff;
  if ((param_1 & 0x7f800000) == 0) {
    if (uVar2 == 0) {
      iVar1 = -0x7fffffff;
    }
    else {
      iVar1 = -0x7e;
      for (iVar3 = param_1 * 0x100; 0 < iVar3; iVar3 = iVar3 * 2) {
        iVar1 = iVar1 + -1;
      }
    }
  }
  else {
    if (0x7f7fffff < uVar2) {
      return 0x7fffffff;
    }
    iVar1 = ((int)uVar2 >> 0x17) + -0x7f;
  }
  return iVar1;
}

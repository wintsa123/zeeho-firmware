// 功能：功能未能确认；可见对 __ctype_toupper_loc 的调用。
// 名称：FUN_0008a9e8
// 地址：0x8a9e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_0008a9e8(undefined4 *param_1,byte param_2)

{
  __int32_t **pp_Var1;
  int iVar2;
  __int32_t *p_Var3;
  byte *pbVar4;
  int iVar5;

  iVar5 = param_1[6];
  do {
    if (iVar5 == 0) {
      return -1;
    }
    iVar5 = iVar5 + -1;
    param_1[6] = iVar5;
    pp_Var1 = __ctype_toupper_loc();
    pbVar4 = (byte *)*param_1;
    p_Var3 = *pp_Var1;
    *param_1 = pbVar4 + 1;
    iVar2 = p_Var3[*pbVar4];
    *(char *)(param_1 + 3) = (char)iVar2;
  } while (((iVar2 == 9 || iVar2 == 0x20) & (param_2 ^ 1) & 1) != 0);
  return iVar2;
}

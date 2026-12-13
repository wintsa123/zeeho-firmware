// 功能：功能未能确认；检查条件 param_1[1] == 0。
// 名称：FUN_41f3ded0
// 地址：0x41f3ded0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41f3ded0(int *param_1,int *param_2,int param_3)

{
  int iVar1;

  if (param_1[1] == 0) {
    return -(uint)(param_2[1] != 0);
  }
  if (param_2[1] == 0) {
    return 1;
  }
  if (*param_2 < *param_1) {
LAB_41f3df0e:
    iVar1 = 1;
  }
  else if (*param_1 < *param_2) {
LAB_41f3df14:
    iVar1 = -1;
  }
  else {
    if (0 < param_3) {
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      iVar1 = 1;
      do {
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        if (*param_1 != *param_2) {
          if (*param_1 <= *param_2) goto LAB_41f3df14;
          goto LAB_41f3df0e;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 <= param_3);
    }
    iVar1 = 0;
  }
  return iVar1;
}

// 功能：功能未能确认；可见调用方 aacEncEncode。
// 名称：FUN_0002ded0
// 地址：0x2ded0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ded0(int *param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0x20;
  }
  if ((((param_1[2] == 0) || (param_1[3] == 0)) || (param_1[4] == 0)) || (param_1[1] == 0)) {
    return 0x22;
  }
  if (0 < *param_1) {
    piVar1 = (int *)(param_1[1] + -4);
    iVar2 = 0;
    do {
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + 1;
      if (*piVar1 == 0) {
        return 0x22;
      }
    } while (iVar2 != *param_1);
  }
  return 0;
}

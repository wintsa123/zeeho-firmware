// 功能：功能未能确认；可见调用方 BN_div。
// 名称：FUN_00090da4
// 地址：0x90da4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00090da4(int *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = param_1[1];
  if (0 < iVar2) {
    piVar1 = (int *)(*param_1 + iVar2 * 4);
    do {
      piVar1 = piVar1 + -1;
      if (*piVar1 != 0) break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    param_1[1] = iVar2;
  }
  if (iVar2 == 0) {
    param_1[3] = 0;
  }
  return;
}

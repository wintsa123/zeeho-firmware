// 功能：功能未能确认；可见调用方 aacEncEncode。
// 名称：FUN_0002dfd8
// 地址：0x2dfd8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0002dfd8(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (0 < *param_1) {
    iVar1 = 0;
    piVar2 = (int *)(param_1[2] + -4);
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 == param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != *param_1);
  }
  return -1;
}

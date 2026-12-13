// 功能：功能未能确认；可见对 avpriv_toupper4 的调用。
// 名称：FUN_0009f228
// 地址：0x9f228
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0009f228(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    piVar3 = param_1;
    do {
      if (piVar3[1] == param_2) {
        return iVar1;
      }
      piVar3 = piVar3 + 2;
      iVar1 = *piVar3;
    } while (iVar1 != 0);
    do {
      iVar1 = avpriv_toupper4(param_2);
      iVar2 = avpriv_toupper4(param_1[1]);
      if (iVar1 == iVar2) {
        return *param_1;
      }
      param_1 = param_1 + 2;
    } while (*param_1 != 0);
  }
  return 0;
}

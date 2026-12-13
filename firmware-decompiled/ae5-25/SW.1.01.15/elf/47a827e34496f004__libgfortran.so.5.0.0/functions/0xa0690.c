// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：_gfortran_string_verify
// 地址：0xa0690
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_string_verify(int param_1,int param_2,char *param_3,int param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    return 0;
  }
  if (param_5 == 0) {
    iVar4 = 1;
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + -1;
    param_1 = -1;
    iVar4 = -1;
  }
  while (param_3 != (char *)0x0) {
    pcVar3 = (char *)(param_4 + -1);
    do {
      pcVar1 = pcVar3 + 1;
      pcVar2 = pcVar3 + (2 - param_4);
      if (*pcVar1 == *(char *)(param_2 + iVar5)) goto joined_r0x000a06ca;
      pcVar3 = pcVar1;
    } while (pcVar1 != (char *)(param_4 + -1) + (int)param_3);
    if (param_3 == pcVar2) break;
joined_r0x000a06ca:
    iVar5 = iVar5 + iVar4;
    if (param_1 == iVar5) {
      return 0;
    }
  }
  return iVar5 + 1;
}

// 功能：功能未能确认；可见对 put_dec_trunc8、put_dec_part_0 的调用。
// 名称：num_to_str
// 地址：0xc05362a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int num_to_str(char *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  char acStack_31 [25];

  if (param_4 == 0 && param_3 < 10) {
    if (0 < param_2) {
      *param_1 = (char)param_3 + '0';
      return 1;
    }
  }
  else {
    bVar4 = param_4 == 0;
    if (param_4 == 0) {
      bVar4 = param_3 < 100000000;
    }
    if (bVar4) {
      iVar1 = put_dec_trunc8(acStack_31 + 1,param_3);
    }
    else {
      iVar1 = put_dec_part_0(acStack_31 + 1);
    }
    iVar1 = iVar1 - (int)(acStack_31 + 1);
    if (iVar1 <= param_2) {
      if (iVar1 < 1) {
        return iVar1;
      }
      param_1 = param_1 + -1;
      pcVar3 = param_1 + iVar1;
      pcVar2 = acStack_31 + iVar1;
      do {
        param_1 = param_1 + 1;
        *param_1 = *pcVar2;
        pcVar2 = pcVar2 + -1;
      } while (param_1 != pcVar3);
      return iVar1;
    }
  }
  return 0;
}

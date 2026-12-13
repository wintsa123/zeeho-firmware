// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：png_warning
// 地址：0x42057a94
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_warning(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 != 0) {
    pcVar4 = param_2;
    if (*param_2 == '#') {
      pcVar4 = param_2 + 0xf;
      cVar1 = param_2[1];
      pcVar2 = param_2 + 1;
      pcVar3 = param_2 + 2;
      while (cVar1 != ' ') {
        if (pcVar4 == pcVar3) goto LAB_42057aa2;
        cVar1 = *pcVar3;
        pcVar2 = pcVar3;
        pcVar3 = pcVar3 + 1;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x198);
      param_2 = pcVar2;
    }
    else {
LAB_42057aa2:
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x198);
      param_2 = pcVar4;
    }
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x42057aac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  fprintf(_DAT_83ee32d8,"libpng warning: %s",param_2);
  fputc(10,_DAT_83ee32d8);
  return;
}

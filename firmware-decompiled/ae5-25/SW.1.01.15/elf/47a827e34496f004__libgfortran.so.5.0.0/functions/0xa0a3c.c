// 功能：功能未能确认；检查条件 param_5 == 0。
// 名称：_gfortran_string_scan_char4
// 地址：0xa0a3c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint _gfortran_string_scan_char4(uint param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;

  if (param_3 == 0 || param_1 == 0) {
    return 0;
  }
  if (param_5 == 0) {
    piVar4 = (int *)(param_2 + -4);
    uVar2 = 0;
    do {
      piVar4 = piVar4 + 1;
      uVar3 = 0;
      piVar1 = (int *)(param_4 + -4);
      do {
        piVar1 = piVar1 + 1;
        uVar3 = uVar3 + 1;
        if (*piVar4 == *piVar1) {
          return uVar2 + 1;
        }
      } while (uVar3 < param_3);
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_1);
  }
  else {
    piVar4 = (int *)(param_2 + param_1 * 4);
    do {
      piVar4 = piVar4 + -1;
      uVar2 = 0;
      piVar1 = (int *)(param_4 + -4);
      do {
        piVar1 = piVar1 + 1;
        uVar2 = uVar2 + 1;
        if (*piVar4 == *piVar1) {
          return param_1;
        }
      } while (uVar2 < param_3);
      param_1 = param_1 - 1;
    } while (param_1 != 0);
  }
  return 0;
}

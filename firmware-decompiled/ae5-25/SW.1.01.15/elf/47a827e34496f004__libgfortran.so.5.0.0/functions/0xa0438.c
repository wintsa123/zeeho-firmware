// 功能：实现 _gfortran_string_len_trim：处理相关业务逻辑；操作全局量 LAB_000a04b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_string_len_trim
// 地址：0xa0438
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint _gfortran_string_len_trim(uint param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;

  if (param_1 != 0) {
    uVar1 = param_1 - 1;
    if (3 < uVar1) {
      uVar3 = param_1 + param_2 & 3;
      uVar5 = uVar1 - uVar3;
      if (uVar3 != 0) {
        pcVar2 = (char *)(param_2 + uVar1);
        do {
          if (*pcVar2 != ' ') {
            return uVar1 + 1;
          }
          uVar1 = uVar1 - 1;
          pcVar2 = pcVar2 + -1;
        } while (uVar5 != uVar1);
      }
      uVar1 = uVar5 & 3;
      piVar4 = (int *)(uVar5 + 1 + param_2);
      do {
        if (uVar1 == uVar5) {
          if (*(char *)(param_2 + uVar1) != ' ') {
            return uVar1 + 1;
          }
          uVar5 = uVar1;
          if (uVar1 != 0) {
LAB_000a04b4:
            pcVar2 = (char *)(param_2 + uVar5);
            do {
              pcVar2 = pcVar2 + -1;
              uVar1 = uVar5 - 1;
              if (*pcVar2 != ' ') {
                return uVar5;
              }
              uVar5 = uVar1;
            } while (uVar1 != 0);
          }
          return 0;
        }
        piVar4 = piVar4 + -1;
        if (*piVar4 != 0x20202020) {
          if (*(char *)(param_2 + uVar5) != ' ') {
            return uVar5 + 1;
          }
          goto LAB_000a04b4;
        }
        uVar5 = uVar5 - 4;
      } while( true );
    }
    if (*(char *)(param_2 + uVar1) == ' ') {
      pcVar2 = (char *)(param_2 + uVar1);
      param_1 = uVar1;
      if (uVar1 == 0) {
        return 0;
      }
      while( true ) {
        pcVar2 = pcVar2 + -1;
        uVar1 = param_1 - 1;
        if (*pcVar2 != ' ') break;
        param_1 = uVar1;
        if (uVar1 == 0) {
          return 0;
        }
      }
    }
  }
  return param_1;
}

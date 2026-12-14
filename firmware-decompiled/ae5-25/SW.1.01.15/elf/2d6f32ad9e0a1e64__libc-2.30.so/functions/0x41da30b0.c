// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41da313c、LAB_41da3104，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41da30b0
// 地址：0x41da30b0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41da30b0(int *param_1,int *param_2,int param_3,byte *param_4)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  int *piVar7;

  if (param_4 == (byte *)0x0) {
    return param_2;
  }
  if (param_1 < param_2) {
    do {
      piVar7 = param_2 + -1;
      do {
        piVar3 = piVar7;
        if (piVar3 < param_1) {
          return param_2;
        }
        piVar7 = piVar3 + -1;
      } while (*piVar3 != param_3);
      if (piVar3 < param_1) {
        return param_2;
      }
      piVar6 = (int *)(*param_4 + 1);
      piVar1 = (int *)((int)param_2 - (int)piVar3 >> 2);
      if (piVar1 == piVar6) {
        pbVar5 = param_4;
        do {
          uVar2 = (uint)pbVar5[1];
          if (uVar2 == 0) goto LAB_41da313c;
LAB_41da3104:
          pbVar5 = pbVar5 + 1;
          piVar1 = piVar3 + -1;
          if (uVar2 != 0xff) {
            do {
              if (piVar1 < param_1) {
                return param_2;
              }
              piVar3 = piVar1;
              while (piVar6 = piVar3 + -1, *piVar3 != param_3) {
                piVar3 = piVar6;
                if (piVar6 < param_1) {
                  uVar4 = (int)piVar1 - (int)piVar6 >> 2;
                  goto LAB_41da3166;
                }
              }
              uVar4 = (int)piVar1 - (int)piVar3 >> 2;
              if (piVar3 < param_1) {
LAB_41da3166:
                if ((int)uVar4 <= (int)uVar2) {
                  return param_2;
                }
                goto joined_r0x41da316c;
              }
              if (uVar2 != uVar4) goto joined_r0x41da316c;
              uVar2 = (uint)pbVar5[1];
              if (uVar2 != 0) goto LAB_41da3104;
LAB_41da313c:
              uVar2 = (uint)*pbVar5;
              piVar1 = piVar3 + -1;
              if (uVar2 == 0xff) break;
            } while( true );
          }
          if (piVar1 < param_1) {
            return param_2;
          }
          piVar3 = piVar1;
          while (piVar1 = piVar3 + -1, *piVar3 != param_3) {
            piVar3 = piVar1;
            if (piVar1 < param_1) {
              return param_2;
            }
          }
          if (piVar3 < param_1) {
            return param_2;
          }
        } while( true );
      }
      piVar7 = piVar6;
      if ((int)piVar6 < (int)piVar1) {
        piVar7 = piVar3 + (int)piVar6;
      }
      if ((int)piVar1 < (int)piVar6) {
        piVar7 = piVar3;
      }
joined_r0x41da316c:
      param_2 = piVar7;
    } while (param_1 < param_2);
  }
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  return param_1;
}

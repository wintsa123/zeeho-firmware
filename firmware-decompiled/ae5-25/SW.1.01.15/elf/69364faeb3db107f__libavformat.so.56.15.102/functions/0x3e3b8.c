// 功能：实现 av_guess_format：转换、编码或序列化数据；调用 av_oformat_next、av_match_name、strcmp、av_match_ext，操作全局量 LAB_0003e42c、LAB_0003e3cc，根据条件分支处理，包含循环遍历。
// 名称：av_guess_format
// 地址：0x3e3b8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int * av_guess_format(int param_1,int param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;

  piVar3 = (int *)0x0;
  uVar4 = 0;
  piVar5 = (int *)0x0;
  if (param_2 == 0) {
    uVar4 = 0;
    piVar3 = (int *)0x0;
    piVar5 = (int *)0x0;
LAB_0003e42c:
    piVar3 = (int *)av_oformat_next(piVar3);
    if (piVar3 != (int *)0x0) {
      do {
        if ((param_1 == 0 || *piVar3 == 0) || (iVar1 = av_match_name(param_1), iVar1 == 0)) {
          if (param_3 == (char *)0x0 || (char *)piVar3[2] == (char *)0x0) goto LAB_0003e42c;
          iVar1 = strcmp((char *)piVar3[2],param_3);
          uVar2 = 10;
          if (iVar1 != 0) goto LAB_0003e42c;
        }
        else if (param_3 == (char *)0x0 || (char *)piVar3[2] == (char *)0x0) {
          uVar2 = 100;
        }
        else {
          iVar1 = strcmp((char *)piVar3[2],param_3);
          if (iVar1 == 0) {
            uVar2 = 0x6e;
          }
          else {
            uVar2 = 100;
          }
        }
        if (uVar4 < uVar2) {
          uVar4 = uVar2;
          piVar5 = piVar3;
        }
        piVar3 = (int *)av_oformat_next(piVar3);
        if (piVar3 == (int *)0x0) {
          return piVar5;
        }
      } while( true );
    }
  }
  else {
    while (piVar3 = (int *)av_oformat_next(piVar3), piVar3 != (int *)0x0) {
      if (*piVar3 == 0 || param_1 == 0) {
LAB_0003e3cc:
        uVar6 = 10;
        uVar2 = 0;
      }
      else {
        uVar6 = 0x6e;
        iVar1 = av_match_name(param_1);
        uVar2 = 100;
        if (iVar1 == 0) goto LAB_0003e3cc;
      }
      if (((char *)piVar3[2] != (char *)0x0 && param_3 != (char *)0x0) &&
         (iVar1 = strcmp((char *)piVar3[2],param_3), iVar1 == 0)) {
        uVar2 = uVar6;
      }
      if ((piVar3[3] != 0) && (iVar1 = av_match_ext(param_2), iVar1 != 0)) {
        uVar2 = uVar2 + 5;
      }
      if (uVar4 < uVar2) {
        uVar4 = uVar2;
        piVar5 = piVar3;
      }
    }
  }
  return piVar5;
}

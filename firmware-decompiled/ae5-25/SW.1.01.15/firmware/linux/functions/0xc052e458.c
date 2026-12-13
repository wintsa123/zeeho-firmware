// 功能：读取 options。
// 名称：get_options
// 地址：0xc052e458
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_options(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int aiStack_24 [2];

  iVar6 = 1;
  aiStack_24[0] = param_1;
  if (1 < param_2) {
    do {
      iVar3 = get_option(aiStack_24,param_3 + iVar6);
      if (iVar3 == 0) break;
      if (iVar3 == 3) {
        aiStack_24[0] = aiStack_24[0] + 1;
        iVar3 = simple_strtol(aiStack_24[0],0);
        iVar5 = param_3[iVar6];
        iVar4 = iVar3 - iVar5;
        if (iVar5 < iVar3) {
          iVar8 = (param_2 - iVar6) + iVar5;
          piVar7 = param_3 + iVar6;
          do {
            *piVar7 = iVar5;
            iVar5 = iVar5 + 1;
            iVar1 = iVar8 - iVar5;
            iVar2 = iVar8;
            if (iVar8 != iVar5) {
              iVar1 = iVar3 - iVar5;
              iVar2 = iVar3;
            }
            piVar7 = piVar7 + 1;
          } while ((iVar8 != iVar5 && iVar3 != iVar5) && iVar1 < 0 == SBORROW4(iVar2,iVar5));
        }
        if (iVar4 < 0) break;
        iVar4 = iVar6 + iVar4;
      }
      else {
        iVar4 = iVar6 + 1;
        if (iVar3 == 1) goto LAB_c052e490;
      }
      iVar6 = iVar4;
    } while (iVar4 < param_2);
  }
  iVar6 = iVar6 + -1;
LAB_c052e490:
  *param_3 = iVar6;
  return aiStack_24[0];
}

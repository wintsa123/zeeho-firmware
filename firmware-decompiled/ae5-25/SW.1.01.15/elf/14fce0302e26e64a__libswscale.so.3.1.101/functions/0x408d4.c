// 功能：实现 sws_printVec2：输出日志或调试信息；调用 av_log，使用字符串 "%1.3f"，并访问全局量 DAT_00047300，根据条件分支处理。
// 名称：sws_printVec2
// 地址：0x408d4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void sws_printVec2(int *param_1,undefined4 param_2,undefined4 param_3)

{
  double *pdVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;

  if (0 < param_1[1]) {
    pdVar2 = (double *)*param_1;
    dVar5 = 0.0;
    pdVar1 = pdVar2;
    do {
      dVar6 = *pdVar1;
      pdVar1 = pdVar1 + 1;
      if (dVar5 < dVar6) {
        dVar5 = dVar6;
      }
    } while (pdVar2 + param_1[1] != pdVar1);
    dVar6 = 0.0;
    pdVar1 = pdVar2;
    do {
      dVar7 = *pdVar1;
      pdVar1 = pdVar1 + 1;
      if (dVar7 < dVar6) {
        dVar6 = dVar7;
      }
    } while (pdVar2 + param_1[1] != pdVar1);
    iVar4 = 0;
    while( true ) {
      dVar7 = pdVar2[iVar4];
      iVar3 = (int)(longlong)(((dVar7 - dVar6) * 60.0) / (dVar5 - dVar6) + 0.5);
      av_log(param_2,param_3,"%1.3f ",pdVar2 + iVar4,dVar7);
      if (0 < iVar3) {
        do {
          av_log(param_2,param_3," ");
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar4 = iVar4 + 1;
      av_log(param_2,param_3,&DAT_00047300);
      if (param_1[1] <= iVar4) break;
      pdVar2 = (double *)*param_1;
    }
  }
  return;
}

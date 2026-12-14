// 功能：实现 sws_convVec：处理相关业务逻辑；调用 sws_getConstVec、av_free、software_udf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sws_convVec
// 地址：0x4082c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void sws_convVec(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  int iVar9;
  int iVar10;
  double *pdVar11;
  double dVar12;

  piVar2 = (int *)sws_getConstVec(0,param_1[1] + param_2[1] + -1);
  if (piVar2 == (int *)0x0) {
    av_free(*param_1);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x408b2);
    (*pcVar1)();
  }
  iVar10 = param_1[1];
  if (iVar10 < 1) {
    pdVar3 = (double *)*param_1;
  }
  else {
    iVar5 = param_2[1];
    pdVar3 = (double *)*param_1;
    if (0 < iVar5) {
      pdVar11 = (double *)*param_2;
      iVar9 = *piVar2;
      iVar6 = 0;
      pdVar8 = pdVar3;
      do {
        pdVar7 = (double *)(iVar9 + iVar6 * 8);
        pdVar4 = pdVar11;
        do {
          dVar12 = *pdVar4;
          pdVar4 = pdVar4 + 1;
          *pdVar7 = *pdVar7 + dVar12 * *pdVar8;
          pdVar7 = pdVar7 + 1;
        } while (pdVar11 + iVar5 != pdVar4);
        iVar6 = iVar6 + 1;
        pdVar8 = pdVar8 + 1;
      } while (iVar6 != iVar10);
    }
  }
  av_free(pdVar3);
  iVar10 = piVar2[1];
  *param_1 = *piVar2;
  param_1[1] = iVar10;
  av_free(piVar2);
  return;
}

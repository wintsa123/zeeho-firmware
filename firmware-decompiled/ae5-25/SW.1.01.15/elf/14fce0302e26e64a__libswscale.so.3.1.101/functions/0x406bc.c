// 功能：实现 sws_addVec：设置、写入或发送数据；调用 sws_getConstVec、av_free、software_udf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sws_addVec
// 地址：0x406bc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void sws_addVec(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  double *pdVar3;
  double *pdVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  double dVar9;

  iVar6 = param_2[1];
  if (param_2[1] < param_1[1]) {
    iVar6 = param_1[1];
  }
  piVar2 = (int *)sws_getConstVec(0,iVar6);
  if (piVar2 == (int *)0x0) {
    av_free(*param_1);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x40770);
    (*pcVar1)();
  }
  iVar5 = param_1[1];
  if (iVar5 < 1) {
    pdVar3 = (double *)*param_1;
  }
  else {
    pdVar3 = (double *)*param_1;
    pdVar7 = (double *)(*piVar2 + ((iVar6 + -1) / 2 - (iVar5 + -1) / 2) * 8);
    pdVar4 = pdVar3;
    do {
      dVar9 = *pdVar4;
      pdVar4 = pdVar4 + 1;
      *pdVar7 = *pdVar7 + dVar9;
      pdVar7 = pdVar7 + 1;
    } while (pdVar3 + iVar5 != pdVar4);
  }
  iVar5 = param_2[1];
  if (0 < iVar5) {
    pdVar8 = (double *)*param_2;
    pdVar4 = pdVar8 + iVar5;
    pdVar7 = (double *)(*piVar2 + ((iVar6 + -1) / 2 - (iVar5 + -1) / 2) * 8);
    do {
      dVar9 = *pdVar8;
      pdVar8 = pdVar8 + 1;
      *pdVar7 = *pdVar7 + dVar9;
      pdVar7 = pdVar7 + 1;
    } while (pdVar4 != pdVar8);
  }
  av_free(pdVar3);
  iVar6 = *piVar2;
  iVar5 = piVar2[1];
  *param_1 = iVar6;
  param_1[1] = iVar5;
  av_free(piVar2,extraout_r1,iVar6,param_4);
  return;
}

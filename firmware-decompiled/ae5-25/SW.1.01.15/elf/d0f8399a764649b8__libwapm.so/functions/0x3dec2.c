// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__adjust_heap<float*,int,float,__gnu_cxx::__ops::_Iter_less_iter>，操作全局量 LAB_0003df1c、LAB_0003df5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003dec2
// 地址：0x3dec2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003dec2(float *param_1,float *param_2,int param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;

  while( true ) {
    iVar3 = (int)param_2 - (int)param_1;
    if (iVar3 < 0x41) goto LAB_0003df1c;
    if (param_3 == 0) break;
    fVar7 = param_1[1];
    fVar6 = *param_1;
    param_3 = param_3 + -1;
    fVar9 = param_2[-1];
    fVar8 = param_1[iVar3 >> 3];
    if (fVar8 <= fVar7) {
      if (fVar9 <= fVar7) {
        if (fVar8 < fVar9) goto LAB_0003df5c;
        goto LAB_0003df4a;
      }
LAB_0003df70:
      *param_1 = fVar7;
      param_1[1] = fVar6;
    }
    else if (fVar9 <= fVar8) {
      if (fVar9 <= fVar7) goto LAB_0003df70;
LAB_0003df5c:
      *param_1 = fVar9;
      param_2[-1] = fVar6;
    }
    else {
LAB_0003df4a:
      *param_1 = fVar8;
      param_1[iVar3 >> 3] = fVar6;
    }
    pfVar2 = param_2;
    pfVar5 = param_1;
    while( true ) {
      do {
        pfVar5 = pfVar5 + 1;
        fVar6 = *pfVar5;
      } while (fVar6 < *param_1);
      do {
        pfVar1 = pfVar2 + -1;
        pfVar2 = pfVar2 + -1;
      } while (*param_1 < *pfVar1);
      if (pfVar2 <= pfVar5) break;
      *pfVar5 = *pfVar1;
      *pfVar2 = fVar6;
    }
    FUN_0003dec2(pfVar5,param_2,param_3,pfVar2,param_4);
    param_2 = pfVar5;
  }
  iVar4 = (iVar3 >> 2) + -2 >> 1;
  pfVar5 = param_1 + iVar4 + 1;
  while( true ) {
    pfVar5 = pfVar5 + -1;
    std::__adjust_heap<float*,int,float,__gnu_cxx::__ops::_Iter_less_iter>
              (*pfVar5,param_1,iVar4,iVar3 >> 2,0);
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
  }
  do {
    param_2 = param_2 + -1;
    fVar6 = *param_2;
    *param_2 = *param_1;
    std::__adjust_heap<float*,int,float,__gnu_cxx::__ops::_Iter_less_iter>
              (fVar6,param_1,0,(int)param_2 - (int)param_1 >> 2,0);
  } while (4 < (int)param_2 - (int)param_1);
LAB_0003df1c:
  return;
}

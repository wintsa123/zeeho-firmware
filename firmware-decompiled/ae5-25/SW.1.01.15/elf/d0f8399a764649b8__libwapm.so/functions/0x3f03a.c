// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__adjust_heap<int*,int,int,__gnu_cxx::__ops::_Iter_less_iter>，操作全局量 LAB_0003f092、LAB_0003f0bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f03a
// 地址：0x3f03a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003f03a(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;

  piVar5 = param_2;
  piVar9 = param_1;
  while( true ) {
    iVar3 = (int)piVar5 - (int)param_1;
    if (iVar3 < 0x41) goto LAB_0003f092;
    if (param_3 == 0) break;
    iVar8 = param_1[1];
    iVar1 = piVar5[-1];
    param_3 = param_3 + -1;
    iVar6 = param_1[iVar3 >> 3];
    iVar2 = *param_1;
    if (iVar8 < iVar6) {
      if (iVar1 <= iVar6) {
        if (iVar8 < iVar1) goto LAB_0003f0bc;
        goto LAB_0003f0c8;
      }
LAB_0003f0b0:
      *param_1 = iVar6;
      param_1[iVar3 >> 3] = iVar2;
    }
    else if (iVar8 < iVar1) {
LAB_0003f0c8:
      *param_1 = iVar8;
      param_1[1] = iVar2;
    }
    else {
      if (iVar1 <= iVar6) goto LAB_0003f0b0;
LAB_0003f0bc:
      *param_1 = iVar1;
      piVar5[-1] = iVar2;
    }
    piVar4 = piVar5;
    piVar7 = param_1;
    while( true ) {
      do {
        piVar7 = piVar7 + 1;
        iVar3 = *piVar7;
      } while (iVar3 < *param_1);
      do {
        piVar4 = piVar4 + -1;
      } while (*param_1 < *piVar4);
      if (piVar4 <= piVar7) break;
      *piVar7 = *piVar4;
      *piVar4 = iVar3;
    }
    FUN_0003f03a(piVar7,piVar5,param_3,piVar4,piVar9,param_2);
    piVar5 = piVar7;
  }
  iVar6 = (iVar3 >> 2) + -2 >> 1;
  while( true ) {
    piVar9 = (int *)((uint)piVar9 & 0xffffff00);
    std::__adjust_heap<int*,int,int,__gnu_cxx::__ops::_Iter_less_iter>
              (param_1,iVar6,iVar3 >> 2,param_1[iVar6],piVar9);
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  do {
    piVar5 = piVar5 + -1;
    iVar3 = *piVar5;
    *piVar5 = *param_1;
    piVar9 = (int *)((uint)piVar9 & 0xffffff00);
    std::__adjust_heap<int*,int,int,__gnu_cxx::__ops::_Iter_less_iter>
              (param_1,0,(int)piVar5 - (int)param_1 >> 2,iVar3,piVar9);
  } while (4 < (int)piVar5 - (int)param_1);
LAB_0003f092:
  return;
}

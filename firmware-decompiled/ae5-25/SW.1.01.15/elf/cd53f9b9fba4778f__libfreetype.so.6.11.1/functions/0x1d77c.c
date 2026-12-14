// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d680，操作全局量 LAB_0001d798、LAB_0001d7d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d77c
// 地址：0x1d77c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d77c(int *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if ((iVar3 < (int)param_4[2]) || ((int)param_4[4] < iVar3)) {
    iVar2 = *param_2;
LAB_0001d798:
    FUN_0001d680(*param_4,iVar3,iVar2,*param_3,param_4 + 2,param_4 + 4);
  }
  else {
    iVar2 = *param_2;
    if (iVar2 < (int)param_4[2] || (int)param_4[4] < iVar2) goto LAB_0001d798;
  }
  iVar3 = param_1[1];
  if ((iVar3 < (int)param_4[3]) || ((int)param_4[5] < iVar3)) {
    iVar2 = param_2[1];
  }
  else {
    iVar2 = param_2[1];
    if ((int)param_4[3] <= iVar2 && iVar2 <= (int)param_4[5]) goto LAB_0001d7d4;
  }
  FUN_0001d680(param_4[1],iVar3,iVar2,param_3[1],param_4 + 3,param_4 + 5);
LAB_0001d7d4:
  uVar1 = param_3[1];
  *param_4 = *param_3;
  param_4[1] = uVar1;
  return 0;
}

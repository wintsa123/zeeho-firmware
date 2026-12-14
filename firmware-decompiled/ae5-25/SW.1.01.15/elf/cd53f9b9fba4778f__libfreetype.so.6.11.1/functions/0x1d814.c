// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_MulDiv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d814
// 地址：0x1d814
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d814(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = param_3[2];
  if ((iVar2 < iVar1) || (iVar1 = param_3[4], iVar1 < iVar2)) {
    iVar1 = FT_MulDiv(*param_3 - iVar2,*param_2 - iVar2,(*param_3 - iVar2) + (*param_2 - iVar2),
                      iVar1,param_4);
    iVar2 = iVar2 + iVar1;
    if (iVar2 < param_3[2]) {
      param_3[2] = iVar2;
    }
    if (param_3[4] < iVar2) {
      param_3[4] = iVar2;
    }
  }
  iVar2 = param_1[1];
  iVar1 = param_3[3];
  if ((iVar2 < iVar1) || (iVar1 = param_3[5], iVar1 < iVar2)) {
    iVar1 = FT_MulDiv(param_3[1] - iVar2,param_2[1] - iVar2,
                      (param_3[1] - iVar2) + (param_2[1] - iVar2),iVar1,param_4);
    iVar2 = iVar2 + iVar1;
    if (iVar2 < param_3[3]) {
      param_3[3] = iVar2;
    }
    if (param_3[5] < iVar2) {
      param_3[5] = iVar2;
    }
  }
  iVar1 = param_2[1];
  *param_3 = *param_2;
  param_3[1] = iVar1;
  return 0;
}

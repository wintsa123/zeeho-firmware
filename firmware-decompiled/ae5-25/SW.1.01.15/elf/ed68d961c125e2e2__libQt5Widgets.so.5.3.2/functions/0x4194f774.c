// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194f766、FUN_4194c1d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194f774
// 地址：0x4194f774
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4194f774(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_2 < 1) {
    *param_1 = (int)&QArrayData::shared_null;
  }
  else {
    iVar1 = FUN_4194f766(param_2,0,param_3,&__DT_PLTGOT,param_4);
    *param_1 = iVar1;
    *(int *)(iVar1 + 4) = param_2;
    puVar2 = (undefined4 *)FUN_4194c1d0();
    iVar3 = *(int *)(iVar1 + 0xc);
    while ((undefined4 *)(iVar1 + iVar3) != puVar2) {
      puVar2 = puVar2 + -1;
      *puVar2 = *param_3;
    }
  }
  return param_1;
}

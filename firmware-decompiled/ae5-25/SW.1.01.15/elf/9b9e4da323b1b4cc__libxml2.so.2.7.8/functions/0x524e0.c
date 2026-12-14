// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000509aa、FUN_00052488、FUN_00050974，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000524e0
// 地址：0x524e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000524e0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  undefined4 extraout_r2;
  code *pcVar2;

  iVar1 = param_2;
  while( true ) {
    if (param_2 == 0) {
      FUN_000509aa(param_1,iVar1,param_3,param_4);
      return;
    }
    if ((param_1[0x2e] == 0) || (iVar1 = FUN_00052488(param_2), iVar1 == 0)) break;
    if ((*param_1 != 0) && (pcVar2 = *(code **)(*param_1 + 0x3c), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1[1],param_1[0x2e]);
    }
    FUN_00050974(param_1);
    iVar1 = extraout_r1;
    param_3 = extraout_r2;
  }
  return;
}

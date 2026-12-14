// 功能：实现 hashmapContainsKey：处理相关业务逻辑；调用 FUN_42183aba，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：hashmapContainsKey
// 地址：0x42183c4c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 hashmapContainsKey(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int *piVar4;

  uVar1 = FUN_42183aba(param_1[2]);
  iVar3 = *param_1;
  piVar4 = *(int **)(iVar3 + (param_1[1] - 1U & uVar1) * 4);
  while( true ) {
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    if ((*piVar4 == param_2) ||
       ((piVar4[1] == uVar1 &&
        (iVar2 = (*(code *)param_1[3])(*piVar4,param_2,iVar3,(code *)param_1[3],param_4),
        iVar3 = extraout_r2, iVar2 != 0)))) break;
    piVar4 = (int *)piVar4[3];
  }
  return 1;
}

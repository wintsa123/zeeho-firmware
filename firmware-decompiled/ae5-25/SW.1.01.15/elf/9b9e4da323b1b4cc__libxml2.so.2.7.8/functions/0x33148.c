// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Pbm popping %d NS "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033148
// 地址：0x33148
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00033148(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  if (*(int *)(param_1 + 0x150) != 0) {
    if (*(int *)(param_1 + 0x148) < param_2) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar1,"Pbm popping %d NS\n",param_2);
      param_2 = *(int *)(param_1 + 0x148);
    }
    if (0 < *(int *)(param_1 + 0x148)) {
      for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
        iVar2 = *(int *)(param_1 + 0x148) + -1;
        *(int *)(param_1 + 0x148) = iVar2;
        *(undefined4 *)(*(int *)(param_1 + 0x150) + iVar2 * 4) = 0;
      }
      return param_2;
    }
  }
  return 0;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004bf50，使用字符串 "Element %s has too many ID attributes defined…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ca1c
// 地址：0x4ca1c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0004ca1c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    for (iVar2 = *(int *)(param_1 + 0x2c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x24)) {
      if (((*(int *)(iVar2 + 0x28) == 2) && (iVar1 = iVar1 + 1, iVar1 != 1)) && (param_2 != 0)) {
        FUN_0004bf50(0,param_1,0x208,"Element %s has too many ID attributes defined : %s\n",
                     *(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar2 + 8),0);
      }
    }
  }
  return iVar1;
}

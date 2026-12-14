// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f8b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001fb7c
// 地址：0x1fb7c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0001fb7c(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;

  iVar1 = param_1;
  if (param_3 != 0) {
    pcVar2 = (char *)(param_2 + -1);
    pcVar3 = (char *)(param_1 + -1);
    iVar1 = 0;
    while( true ) {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 == '\0') break;
      iVar1 = iVar1 + 1;
      pcVar3 = pcVar3 + 1;
      *pcVar3 = *pcVar2;
      if (param_3 == iVar1) {
        FUN_0001f8b0(param_1 + param_3,0,0);
        return param_1;
      }
    }
    param_3 = param_3 - iVar1;
    iVar1 = param_1 + iVar1;
  }
  FUN_0001f8b0(iVar1,0,param_3);
  return param_1;
}

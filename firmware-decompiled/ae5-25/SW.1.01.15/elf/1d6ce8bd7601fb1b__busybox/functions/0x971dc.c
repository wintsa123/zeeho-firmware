// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097132，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000971dc
// 地址：0x971dc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000971dc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  iVar2 = param_4;
  while( true ) {
    if (param_3 == 0) {
      return iVar1;
    }
    param_4 = FUN_00097132(param_1,param_2,param_3,param_4,iVar2);
    if (param_4 < 0) break;
    iVar1 = iVar1 + param_4;
    param_2 = param_2 + param_4;
    param_3 = param_3 - param_4;
  }
  if (iVar1 == 0) {
    return param_4;
  }
  return iVar1;
}

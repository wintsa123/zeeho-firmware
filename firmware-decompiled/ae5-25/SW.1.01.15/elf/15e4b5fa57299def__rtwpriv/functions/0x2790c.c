// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000278b8，根据条件分支处理，返回处理结果。
// 名称：FUN_0002790c
// 地址：0x2790c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002790c(code *param_1,code *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = (*param_1)(param_4,param_5,param_6,param_3,param_4);
  iVar3 = iVar1;
  if ((iVar1 != 0) && (iVar2 = FUN_000278b8(param_4), iVar2 != 0)) {
    iVar3 = 0;
    (*param_2)(iVar1,param_4,param_3);
  }
  return iVar3;
}

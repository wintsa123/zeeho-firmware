// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003da06，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000aadfa
// 地址：0xaadfa
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000aadfa(undefined4 param_1,undefined4 *param_2,code *param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_3 == (code *)0x0) ||
     (iVar1 = (*param_3)(param_1,param_2 + 0xc,param_2 + 0xd,param_2 + 0xf), iVar1 != 0)) {
    if ((int)param_2[0xd] < 1) {
      *param_2 = param_5;
    }
    else {
      *param_2 = param_4;
    }
    uVar2 = 1;
  }
  else {
    FUN_0003da06(param_1,0xf);
    uVar2 = 0;
  }
  return uVar2;
}

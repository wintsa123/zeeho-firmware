// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8，操作全局量 DAT_000e4c38、DAT_000e269c，根据条件分支处理，返回处理结果。
// 名称：FUN_00029ee4
// 地址：0x29ee4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00029ee4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = FUN_00029df8(param_2,param_3,param_4);
  }
  else if (param_2 < 1) {
    uVar1 = 0;
  }
  else {
    if (DAT_000e4c38 != (code *)0x0) {
      (*DAT_000e4c38)(param_1,0,param_2,param_3,param_4,0);
    }
    uVar1 = (*DAT_000e269c)(param_1,param_2,param_3,param_4);
    if (DAT_000e4c38 != (code *)0x0) {
      (*DAT_000e4c38)(param_1,uVar1,param_2,param_3,param_4,1);
    }
  }
  return uVar1;
}

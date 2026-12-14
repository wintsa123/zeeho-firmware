// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015694，根据条件分支处理。
// 名称：FUN_000177dc
// 地址：0x177dc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000177dc(undefined4 param_1,undefined4 param_2,int param_3,char param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  if (param_4 != '\0') {
    return 0;
  }
  if (param_3 == -1) {
    return 1;
  }
  uVar1 = FUN_00015694(param_7,param_5,param_1);
  return uVar1;
}

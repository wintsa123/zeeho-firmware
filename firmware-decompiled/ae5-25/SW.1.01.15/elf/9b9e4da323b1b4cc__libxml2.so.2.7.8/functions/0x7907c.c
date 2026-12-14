// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076718、FUN_0007901c，使用字符串 "maxOccurs"，根据条件分支处理，返回处理结果。
// 名称：FUN_0007907c
// 地址：0x7907c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0007907c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 == 0 && param_3 == 0) {
    return 0;
  }
  if (param_4 != 0x40000000) {
    if (param_4 < 1) {
      uVar1 = FUN_00076718(param_2,"maxOccurs",param_3,param_4,param_4);
      FUN_0007901c(param_1,0xbe4,uVar1,"The value must be greater than or equal to 1");
      return 0xbe4;
    }
    if (param_4 < param_3) {
      uVar1 = FUN_00076718(param_2,"minOccurs",param_3,param_4,param_4);
      FUN_0007901c(param_1,0xbe3,uVar1,
                   "The value must not be greater than the value of \'maxOccurs\'");
      return 0xbe3;
    }
  }
  return 0;
}

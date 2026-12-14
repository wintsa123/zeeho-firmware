// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c380、FUN_0001cfe0，使用字符串 "name=%Q"，根据条件分支处理，返回处理结果。
// 名称：FUN_0003c900
// 地址：0x3c900
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c900(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = FUN_0003c380(param_1,"name=%Q");
    return uVar1;
  }
  uVar1 = FUN_0003c380(param_1,"%s OR name=%Q",param_2,param_3);
  FUN_0001cfe0(param_1,param_2);
  return uVar1;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017eb4、FUN_00019fb0，使用字符串 "Invalid value for environment variable %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000183f4
// 地址：0x183f4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_000183f4(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int local_14 [2];

  iVar1 = FUN_00017eb4(param_1,local_14,1,param_3);
  if (iVar1 != 0) {
    if (local_14[0] < 0) {
      FUN_00019fb0("Invalid value for environment variable %s",param_1);
      iVar1 = 0;
    }
    else {
      *param_2 = local_14[0];
    }
  }
  return iVar1;
}

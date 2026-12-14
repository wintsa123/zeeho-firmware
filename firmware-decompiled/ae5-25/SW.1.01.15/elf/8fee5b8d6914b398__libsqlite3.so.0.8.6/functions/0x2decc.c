// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00016e70、FUN_0002de48，根据条件分支处理。
// 名称：FUN_0002decc
// 地址：0x2decc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002decc(undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

{
  size_t sVar1;
  double local_20;

  sVar1 = strlen(param_2);
  FUN_00016e70(param_2,&local_20,sVar1 & 0x3fffffff,1);
  if (param_3 != 0) {
    local_20 = -local_20;
  }
  FUN_0002de48(param_1,0x84,param_4,&local_20,0xfffffff4);
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000831d8、FUN_00083234、FUN_0008341c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083614
// 地址：0x83614
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00083614(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  if (param_3 == 0) {
    param_3 = FUN_000831d8();
    FUN_00083234(param_1,param_3);
    *(int *)(param_1 + 0x18) = param_3;
  }
  FUN_0008341c(param_1,param_2,0,param_3,param_4,0xffffffff);
  return;
}

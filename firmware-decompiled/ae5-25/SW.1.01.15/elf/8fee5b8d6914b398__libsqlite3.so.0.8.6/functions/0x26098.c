// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020524、FUN_0001dae8、FUN_00025df4、FUN_00025c58，操作全局量 DAT_000982b0，根据条件分支处理，返回处理结果。
// 名称：FUN_00026098
// 地址：0x26098
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00026098(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_2 == 0) {
    return param_3;
  }
  if (param_3 == 0) {
    return param_2;
  }
  iVar1 = FUN_00020524(param_2);
  if ((iVar1 == 0) && (iVar1 = FUN_00020524(param_3), iVar1 == 0)) {
    iVar1 = FUN_0001dae8(param_1,0x1c,0,0);
    FUN_00025df4(param_1,iVar1,param_2,param_3);
    return iVar1;
  }
  FUN_00025c58(param_1,param_2);
  FUN_00025c58(param_1,param_3);
  iVar1 = FUN_0001dae8(param_1,0x86,&DAT_000982b0,0);
  return iVar1;
}

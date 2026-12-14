// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d4ac、FUN_4201e84c，根据条件分支处理，返回处理结果。
// 名称：FUN_4201e878
// 地址：0x4201e878
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201e878(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_4202d4ac(param_1,0x20);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_4201e84c(param_1);
  return 1;
}

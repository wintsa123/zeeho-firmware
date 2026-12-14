// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201909c、FUN_4201a638，根据条件分支处理，返回处理结果。
// 名称：FUN_4201a6c0
// 地址：0x4201a6c0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4201a6c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_4201909c();
  if (iVar1 != 0) {
    FUN_4201a638(param_1,iVar1,param_2,0,param_4);
  }
  return iVar1 != 0;
}

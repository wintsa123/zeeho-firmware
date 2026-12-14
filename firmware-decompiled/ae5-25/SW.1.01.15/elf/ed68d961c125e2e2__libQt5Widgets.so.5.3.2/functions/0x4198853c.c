// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41987930、FUN_41988488，根据条件分支处理，返回处理结果。
// 名称：FUN_4198853c
// 地址：0x4198853c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4198853c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_41987930();
  if (iVar1 != 0) {
    FUN_41988488(param_1,param_2,param_3);
    FUN_41988488(param_1,param_3,param_2);
  }
  return iVar1;
}

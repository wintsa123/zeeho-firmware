// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00094fa2。
// 名称：FUN_00094fca
// 地址：0x94fca
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094fca(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0008b934(param_2);
  FUN_00094fa2(param_1,param_2,iVar1 + 1,param_4);
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194fa1a、FUN_4194f97c。
// 名称：FUN_4194fa2a
// 地址：0x4194fa2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194fa2a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_4194fa1a();
  FUN_4194f97c(param_1,iVar1 + param_2 * 4,param_3,param_4);
  return;
}

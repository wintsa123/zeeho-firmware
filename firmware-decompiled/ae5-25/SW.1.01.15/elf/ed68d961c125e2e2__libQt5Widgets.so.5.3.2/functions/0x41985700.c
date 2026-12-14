// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41988564、FUN_41985600，根据条件分支处理。
// 名称：FUN_41985700
// 地址：0x41985700
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41985700(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;

  if ((int)param_2[1] < 3) {
    iVar1 = 0xb0;
  }
  else {
    iVar1 = 0xb4;
  }
  FUN_41988564(iVar1 + param_1);
  FUN_41985600(param_1,*param_2,param_2[1]);
  FUN_41985600(param_1,*param_3,param_3[1]);
  return;
}

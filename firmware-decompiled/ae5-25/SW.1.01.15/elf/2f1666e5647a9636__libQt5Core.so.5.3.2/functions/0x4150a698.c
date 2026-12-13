// 功能：功能未能确认；函数体调用了 FUN_41509f1e。
// 名称：FUN_4150a698
// 地址：0x4150a698
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150a698(undefined4 param_1,int param_2,int param_3,int param_4)

{
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    FUN_41509f1e(param_2,param_4);
    param_4 = param_4 + 4;
  }
  return;
}

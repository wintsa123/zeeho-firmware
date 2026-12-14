// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::indexOf，返回处理结果。
// 名称：FUN_41b17316
// 地址：0x41b17316
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b17316(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = QString::indexOf(param_1,param_2,param_3,0,param_4,param_2);
  return iVar1 != -1;
}

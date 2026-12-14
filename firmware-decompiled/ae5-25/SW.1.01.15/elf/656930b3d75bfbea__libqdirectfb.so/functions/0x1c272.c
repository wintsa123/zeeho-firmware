// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c81c、QWindowSystemInterface::handleEnterEvent、QWindowSystemInterface::handleLeaveEvent，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c272
// 地址：0x1c272
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c272(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  QWindow *pQVar1;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_1;
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  pQVar1 = (QWindow *)FUN_0001c81c(param_1 + 0x18,param_2 + 0xc);
  if (*(int *)(param_2 + 4) == 0x80000) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    QWindowSystemInterface::handleEnterEvent(pQVar1,(QPointF *)&local_18,(QPointF *)&local_10);
  }
  else if (*(int *)(param_2 + 4) == 0x100000) {
    QWindowSystemInterface::handleLeaveEvent(pQVar1);
  }
  return;
}

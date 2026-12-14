// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c81c、QWindowSystemInterface::handleGeometryChange，读写参数对象字段。
// 名称：FUN_0001c2d2
// 地址：0x1c2d2
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c2d2(int param_1,int param_2)

{
  QWindow *pQVar1;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  pQVar1 = (QWindow *)FUN_0001c81c(param_1 + 0x18,param_2 + 0xc);
  local_30 = *(int *)(param_2 + 0x10);
  iStack_2c = *(int *)(param_2 + 0x14);
  local_28 = local_30 + *(int *)(param_2 + 0x24) + -1;
  local_24 = iStack_2c + *(int *)(param_2 + 0x28) + -1;
  local_20 = 0;
  uStack_1c = 0;
  local_18 = 0xffffffff;
  uStack_14 = 0xffffffff;
  QWindowSystemInterface::handleGeometryChange(pQVar1,(QRect *)&local_30,(QRect *)&local_20);
  return;
}

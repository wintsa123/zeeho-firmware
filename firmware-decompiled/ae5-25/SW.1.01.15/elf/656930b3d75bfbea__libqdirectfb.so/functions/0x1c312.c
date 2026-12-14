// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c81c、FUN_0001c0f8、QWindowSystemInterface::handleNativeEvent，操作全局量 DAT_00022644，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c312
// 地址：0x1c312
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c312(int param_1,int param_2,long param_3,undefined4 *param_4)

{
  QWindow *pQVar1;
  undefined4 *local_20;
  int local_1c;
  long lStack_18;
  undefined4 *local_14;

  local_20 = (undefined4 *)param_1;
  local_1c = param_2;
  lStack_18 = param_3;
  local_14 = param_4;
  pQVar1 = (QWindow *)FUN_0001c81c(param_1 + 0x18,param_2 + 0xc);
  local_1c = 1;
  lStack_18 = 0;
  local_20 = &QArrayData::shared_null;
  if (*(int *)(param_2 + 4) == 0x2000000) {
    local_14 = &QArrayData::shared_null;
    local_20 = (undefined4 *)&DAT_00022644;
    FUN_0001c0f8(&local_14);
  }
  QWindowSystemInterface::handleNativeEvent(pQVar1,(QByteArray *)&local_20,&local_1c,&lStack_18);
  FUN_0001c0f8((QByteArray *)&local_20);
  return;
}

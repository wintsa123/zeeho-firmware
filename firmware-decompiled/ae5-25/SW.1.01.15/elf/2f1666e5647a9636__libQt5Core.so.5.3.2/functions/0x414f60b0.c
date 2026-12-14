// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::mid、FUN_414f59e8、FUN_414d7bdc、FUN_414dc9cc，根据条件分支处理。
// 名称：FUN_414f60b0
// 地址：0x414f60b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f60b0(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int local_18;
  int iStack_14;

  local_18 = param_1;
  iStack_14 = param_2;
  QString::mid((int)&local_18,param_2);
  if (param_3 <= param_5) {
    FUN_414f59e8(&iStack_14,&local_18);
    iVar1 = local_18;
    local_18 = iStack_14;
    iStack_14 = iVar1;
    FUN_414d7bdc(&iStack_14);
  }
  FUN_414dc9cc(param_1,&local_18);
  FUN_414d7bdc(&local_18);
  return;
}

// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QtSharedPointer::ExternalRefCountData::getAndRef、FUN_00022e8e、FUN_00022eda、operator_delete、FUN_0003feb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003fed2
// 地址：0x3fed2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_0003fed2(int *param_1,QObject *param_2)

{
  int *piVar1;
  int iVar2;
  int *local_18;
  QObject *pQStack_14;

  if (param_2 == (QObject *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    local_18 = param_1;
    pQStack_14 = param_2;
    piVar1 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
  }
  local_18 = piVar1;
  pQStack_14 = param_2;
  if (piVar1 != (int *)*param_1) {
    if (piVar1 != (int *)0x0) {
      FUN_00022e8e(piVar1);
    }
    if (((*param_1 != 0) && (iVar2 = FUN_00022eda(), iVar2 == 0)) &&
       ((void *)*param_1 != (void *)0x0)) {
      operator_delete((void *)*param_1);
    }
    *param_1 = (int)piVar1;
    param_1[1] = (int)param_2;
  }
  FUN_0003feb8(&local_18);
  return param_1;
}

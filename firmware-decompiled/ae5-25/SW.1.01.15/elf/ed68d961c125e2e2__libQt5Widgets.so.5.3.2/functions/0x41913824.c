// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419137fc、operator_delete、QListData::remove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41913824
// 地址：0x41913824
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41913824(int *param_1,int param_2)

{
  void *pvVar1;

  if ((param_2 < 0) || (*(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8) <= param_2)) {
    return;
  }
  FUN_419137fc();
  pvVar1 = *(void **)(*param_1 + (*(int *)(*param_1 + 8) + param_2) * 4 + 0x10);
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  QListData::remove((int)param_1);
  return;
}

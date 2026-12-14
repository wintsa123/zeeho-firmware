// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4191373e、FUN_41913414、operator_delete、QListData::remove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41913778
// 地址：0x41913778
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41913778(int *param_1,int param_2)

{
  void *pvVar1;

  if ((param_2 < 0) || (*(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8) <= param_2)) {
    return;
  }
  FUN_4191373e();
  pvVar1 = *(void **)(*param_1 + (*(int *)(*param_1 + 8) + param_2) * 4 + 0x10);
  if (pvVar1 != (void *)0x0) {
    FUN_41913414((int)pvVar1 + 0x14);
    operator_delete(pvVar1);
  }
  QListData::remove((int)param_1);
  return;
}

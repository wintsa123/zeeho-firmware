// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418deb9a、FUN_41876aaa、FUN_418decfc、QWidgetTextControl::document、QTextDocument::documentLayout，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418defc0
// 地址：0x418defc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418defc0(int param_1)

{
  int *piVar1;
  undefined4 local_30 [4];
  undefined4 local_20 [4];

  FUN_418deb9a(local_20,param_1);
  FUN_41876aaa(local_30,local_20);
  if (*(int *)(param_1 + 0x164) == 0) {
    local_20[0] = local_30[0];
  }
  else {
    FUN_418decfc(param_1);
    QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x164));
    piVar1 = (int *)QTextDocument::documentLayout();
    (**(code **)(*piVar1 + 0x3c))();
    local_20[0] = local_30[0];
  }
  return local_20[0];
}

// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_418f7870
// 地址：0x418f7870
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f7870(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  void *pvVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    pvVar1 = operator_new(0x78);
    puVar2 = puVar2 + 1;
    FUN_418fa92a(pvVar1,*puVar2);
    *param_1 = pvVar1;
  }
  return;
}

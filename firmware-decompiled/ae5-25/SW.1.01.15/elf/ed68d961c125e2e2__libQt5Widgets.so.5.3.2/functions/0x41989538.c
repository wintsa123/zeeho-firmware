// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41989538
// 地址：0x41989538
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41989538(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  void *pvVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    pvVar1 = operator_new(0x28);
    puVar2 = puVar2 + 1;
    FUN_4198bc34(pvVar1,*puVar2);
    *param_1 = pvVar1;
  }
  return;
}

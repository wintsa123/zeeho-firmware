// 功能：QList<configListItem*> 拷贝辅助：逐个拷贝指针并调用 QtPrivate::RefCount::ref。
// 名称：FUN_00148b18
// 地址：0x148b18
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00148b18(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  RefCount *this;
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = puVar1 + 1;
    this = (RefCount *)*puVar1;
    *param_1 = this;
    QtPrivate::RefCount::ref(this);
  }
  return;
}

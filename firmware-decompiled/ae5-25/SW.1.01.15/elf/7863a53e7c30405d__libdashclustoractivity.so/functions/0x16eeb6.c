// 功能：QList 节点复制辅助：把源数组区间的元素指针逐个写入目标并调用 QtPrivate::RefCount::ref 递增引用计数，被 BatteryItem::paint 调用。
// 名称：FUN_0016eeb6
// 地址：0x16eeb6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0016eeb6(undefined4 *param_1,undefined4 *param_2,int param_3)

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

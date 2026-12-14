// 功能：QList<configListItem*> 拷贝辅助：逐个复制指针并对引用计数对象执行 QtPrivate::RefCount::ref。
// 名称：FUN_001413d6
// 地址：0x1413d6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001413d6(undefined4 *param_1,undefined4 *param_2,int param_3)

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

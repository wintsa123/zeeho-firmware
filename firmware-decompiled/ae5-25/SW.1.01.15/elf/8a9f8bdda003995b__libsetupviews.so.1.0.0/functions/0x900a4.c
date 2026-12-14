// 功能：QList<QString> 拷贝辅助：逐元素复制 QString 数据指针并增加 RefCount 引用计数，用于列表 detach 搬移。
// 名称：FUN_000900a4
// 地址：0x900a4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000900a4(undefined4 *param_1,undefined4 *param_2,int param_3)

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

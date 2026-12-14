// 功能：QList<QString> 节点复制辅助：逐个复制 QString 共享数据指针并对每个对象调用 RefCount::ref 增加引用。
// 名称：FUN_00121cda
// 地址：0x121cda
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00121cda(undefined4 *param_1,undefined4 *param_2,int param_3)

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

// 功能：批量复制 QString 列表节点：逐元素写入目标数组并递增 QString 数据引用计数。
// 名称：FUN_41e9ceea
// 地址：0x41e9ceea
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e9ceea(undefined4 *param_1,undefined4 *param_2,int param_3)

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

// 功能：QList<QString> 区间复制辅助：把源区间的 QString 数据指针写入目标并对每项加引用计数。
// 名称：FUN_420987ac
// 地址：0x420987ac
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void FUN_420987ac(undefined4 *param_1,undefined4 *param_2,int param_3)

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

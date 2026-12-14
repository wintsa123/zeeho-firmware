// 功能：析构 QList<QSharedPointer<SetupItem>> 区间：逐节点释放控制块引用并删除 8 字节共享指针。
// 名称：FUN_00072c2a
// 地址：0x72c2a
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00072c2a(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    pvVar1 = (void *)*param_2;
    if (pvVar1 != (void *)0x0) {
      if (*(int *)((int)pvVar1 + 4) != 0) {
        FUN_00072c04();
      }
      operator_delete(pvVar1,8);
    }
  }
  return;
}

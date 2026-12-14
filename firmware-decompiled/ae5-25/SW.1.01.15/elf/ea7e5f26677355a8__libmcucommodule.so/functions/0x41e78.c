// 功能：先减控制块 +4 的强引用，归零时调用 +8 的删除器。再减首字计数，最后一个引用消失时释放控制块。
// 名称：FUN_00041e78
// 地址：0x41e78
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void FUN_00041e78(int *param_1)

{
  bool bVar1;

  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1 + 1);
  if (!bVar1) {
    (*(code *)param_1[2])(param_1);
  }
  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1);
  if (bVar1) {
    return;
  }
  operator_delete(param_1);
  return;
}

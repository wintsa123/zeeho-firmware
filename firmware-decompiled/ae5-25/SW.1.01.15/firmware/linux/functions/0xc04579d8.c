// 功能：释放 css_set 引用：以原子方式递减 css_set 引用计数，计数从 1 减到 0 时关中断调用 put_css_set_locked 完成实际释放。
// 名称：put_css_set
// 地址：0xc04579d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_css_set(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    if (iVar2 == 1) goto LAB_c04579fc;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
LAB_c04579fc:
  if (iVar2 == 1) {
    disableIRQinterrupts();
    put_css_set_locked();
    return;
  }
  return;
}

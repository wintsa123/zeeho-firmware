// 功能：unuse_pde：释放 proc_dir_entry 引用；对 pde+0x44 做原子自旋递减，结果等于 0x80000000 时调用 complete(pde+0x48) 唤醒等待 pde 回收的线程。
// 名称：unuse_pde
// 地址：0xc04c36ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void unuse_pde(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + 0x44);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == -0x80000000) {
    complete(*(undefined4 *)(param_1 + 0x48));
    return;
  }
  return;
}

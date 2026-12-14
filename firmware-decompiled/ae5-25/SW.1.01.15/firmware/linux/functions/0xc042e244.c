// 功能：释放 pid 引用：原子递减 pid->count，归零时调用 kmem_cache_free 归还 pid 缓存并唤醒等待者。
// 名称：put_pid
// 地址：0xc042e244
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_pid(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = param_1[param_1[1] * 4 + 8];
  if (*param_1 != 1) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      return;
    }
  }
  kmem_cache_free(*(undefined4 *)(iVar3 + 0x20));
  return;
}

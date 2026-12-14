// 功能：原子递增引用计数：独占访问循环中把计数加一写回并返回是否非零。
// 名称：ref<int>
// 地址：0x41e97082
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* bool QBasicAtomicOps<4>::ref<int>(int&) */

bool QBasicAtomicOps<4>::ref<int>(int *param_1)

{
  bool bVar1;
  int iVar2;

  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + 1;
  return iVar2 + 1 != 0;
}

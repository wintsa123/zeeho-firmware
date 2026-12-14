// 功能：QBasicAtomicOps<4>::ref<int>：以独占加载/存储循环对 4 字节原子整数加 1，返回新值是否非零。
// 名称：ref<int>
// 地址：0x64a78
// 组件：libsetupviews.so.1.0.0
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

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、__errno_location、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000123c2
// 地址：0x123c2
// 组件：procrank
// 反编译器：Ghidra 12.2

int FUN_000123c2(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *__dest;
  int *piVar1;
  int iVar2;

  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 == (undefined4 *)0x0)) {
    iVar2 = -1;
  }
  else {
    if (*(int *)(param_1 + 0xc) == 0) {
      *param_2 = 0;
    }
    else {
      __dest = malloc(*(int *)(param_1 + 0xc) << 2);
      if (__dest == (void *)0x0) {
        piVar1 = __errno_location();
        return *piVar1;
      }
      memcpy(__dest,*(void **)(param_1 + 8),*(int *)(param_1 + 0xc) << 2);
      *param_2 = __dest;
    }
    *param_3 = *(undefined4 *)(param_1 + 0xc);
    iVar2 = 0;
  }
  return iVar2;
}

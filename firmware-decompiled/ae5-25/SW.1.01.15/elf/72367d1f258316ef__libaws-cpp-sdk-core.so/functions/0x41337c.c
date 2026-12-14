// 功能：校验第二份数组列表有效性：检查长度与 data 一致性、容量上界、item_size 非零及 allocator 约束。
// 名称：FUN_0041337c
// 地址：0x41337c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0041337c(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  uint local_10 [2];

  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    local_10[0] = 0;
    iVar1 = FUN_004131d2(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),local_10);
    if (((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 0x10) != 0)) ||
       ((*(int *)(param_1 + 4) != 0 &&
        ((*(int *)(param_1 + 4) != 0 && (*(int *)(param_1 + 0x10) == 0)))))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((((iVar1 != 0) || (*(uint *)(param_1 + 4) < local_10[0])) || (!bVar2)) ||
       (*(int *)(param_1 + 0xc) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}

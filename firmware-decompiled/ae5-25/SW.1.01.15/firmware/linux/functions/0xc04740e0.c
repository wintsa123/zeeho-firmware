// 功能：判断 vma 是否是当前任务栈的 vma。
// 名称：vma_is_stack_for_current
// 地址：0xc04740e0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool vma_is_stack_for_current(uint *param_1)

{
  uint uVar1;
  undefined1 uStack00000000;

  uVar1 = *(uint *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 4) + 0x1fe4);
  if (uVar1 < *param_1) {
    return false;
  }
  return uVar1 <= param_1[1];
}

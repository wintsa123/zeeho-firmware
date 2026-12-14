// 功能：在 pagefault_disable 的用户访问上下文中执行 futex 原子 cmpxchg，将比较/交换后的旧值写到输出参数并返回操作状态。
// 名称：cmpxchg_futex_value_locked
// 地址：0xc044fd4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cmpxchg_futex_value_locked(int *param_1,int *param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_90 [128];

  uVar1 = (uint)(auStack_90 + 0x80) & 0xffffe000;
  iVar4 = *(int *)(uVar1 + 0xc);
  *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + 1;
  piVar2 = *(int **)(uVar1 + 8);
  if (param_2 < (int *)0xfffffffc && param_2 + 1 <= piVar2) {
    piVar2 = (int *)0x0;
  }
  if (piVar2 == (int *)0x0) {
    iVar4 = *param_2;
    if (iVar4 == param_3) {
      *param_2 = param_4;
    }
    *param_1 = iVar4;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffff2;
  }
  uVar1 = (uint)(auStack_90 + 0x80) & 0xffffe000;
  iVar4 = *(int *)(uVar1 + 0xc);
  *(int *)(iVar4 + 0x468) = *(int *)(iVar4 + 0x468) + -1;
  if (*(int *)(*(int *)(uVar1 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
    return uVar3;
  }
  return uVar3;
}

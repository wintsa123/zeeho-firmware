// 功能：实现 getrusage 系统调用：调用 k_getrusage 收集指定 who 的用量，再用 arm_copy_to_user 复制到用户结构，失败返回 -EFAULT。
// 名称：getrusage
// 地址：0xc042973c
// 组件：Linux
// 反编译器：Ghidra 12.2

int getrusage(__rusage_who_t __who,rusage *__usage)

{
  int iVar1;
  uint in_r2;
  uint uVar2;
  undefined1 auStack_50 [72];

  k_getrusage(__who,__usage,auStack_50);
  uVar2 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
  if (in_r2 < 0xffffffb8 && in_r2 + 0x48 <= uVar2) {
    uVar2 = 0;
  }
  if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(), iVar1 == 0)) {
    return 0;
  }
  return -0xe;
}

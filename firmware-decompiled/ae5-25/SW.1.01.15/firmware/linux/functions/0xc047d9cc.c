// 功能：功能未能确认；可见对 down_write_killable、apply_vma_lock_flags 的调用。
// 名称：sys_munlock
// 地址：0xc047d9cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_munlock(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];

  iVar1 = down_write_killable(*(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) +
                                      0x178) + 0x38);
  if (iVar1 == 0) {
    uVar2 = apply_vma_lock_flags
                      (param_1 & 0xfffff000,(param_1 & 0xfff) + param_2 + 0xfff & 0xfffff000,0);
    up_write(*(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x178) + 0x38);
  }
  else {
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}

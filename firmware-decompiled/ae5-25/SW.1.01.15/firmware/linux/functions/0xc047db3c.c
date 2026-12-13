// 功能：功能未能确认；可见对 down_write_killable、apply_mlockall_flags 的调用。
// 名称：sys_munlockall
// 地址：0xc047db3c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_munlockall(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 uStack_10;

  uStack_10 = in_r3;
  iVar1 = down_write_killable(*(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x178) +
                              0x38);
  if (iVar1 == 0) {
    uVar2 = apply_mlockall_flags();
    up_write(*(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x178) + 0x38);
  }
  else {
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}

// 功能：功能未能确认；可见对 __do_pipe_flags、arm_copy_to_user 的调用。
// 名称：sys_pipe2
// 地址：0xc049835c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_pipe2(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = __do_pipe_flags(&uStack_18,&uStack_20,param_2);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(((uint)&uStack_20 & 0xffffe000) + 8);
    if (param_1 < 0xfffffff8 && param_1 + 8 <= uVar2) {
      uVar2 = 0;
    }
    if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(param_1,&uStack_18,8), iVar1 == 0)) {
      fd_install(uStack_18,uStack_20);
      fd_install(uStack_14,uStack_1c);
      return 0;
    }
    iVar1 = -0xe;
    fput(uStack_20);
    fput(uStack_1c);
    put_unused_fd(uStack_18);
    put_unused_fd(uStack_14);
  }
  return iVar1;
}

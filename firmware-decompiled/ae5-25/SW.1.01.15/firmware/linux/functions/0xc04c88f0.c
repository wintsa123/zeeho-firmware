// 功能：功能未能确认；可见对 proc_pid_make_inode、d_set_d_op 的调用。
// 名称：proc_fd_instantiate
// 地址：0xc04c88f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_fd_instantiate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;

  puVar1 = (undefined2 *)proc_pid_make_inode(*(undefined4 *)(param_1 + 0x1c),param_3);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined4 *)(puVar1 + -0x12) = param_4;
    *puVar1 = 0xa000;
    *(undefined **)(puVar1 + 0xc) = &DAT_c06d51c0;
    *(undefined4 *)(puVar1 + -0x10) = 0xc04c876d;
    *(undefined4 *)(puVar1 + 0x18) = 0x40;
    *(undefined4 *)(puVar1 + 0x1a) = 0;
    d_set_d_op(param_2,&DAT_c06d57c0);
    d_add(param_2,puVar1);
    iVar2 = tid_fd_revalidate(param_2,0);
    if (iVar2 != 0) {
      return 0;
    }
  }
  return 0xfffffffe;
}

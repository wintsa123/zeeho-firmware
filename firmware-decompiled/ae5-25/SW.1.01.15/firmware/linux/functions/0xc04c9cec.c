// 功能：功能未能确认；可见对 proc_pid_make_inode、d_set_d_op 的调用。
// 名称：proc_ns_instantiate
// 地址：0xc04c9cec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_ns_instantiate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;

  puVar1 = (undefined2 *)proc_pid_make_inode(*(undefined4 *)(param_1 + 0x1c),param_3);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0xa1ff;
    *(undefined4 *)(puVar1 + -4) = param_4;
    *(undefined **)(puVar1 + 0xc) = &DAT_c06d6080;
    d_set_d_op(param_2,&DAT_c06d49c0);
    d_add(param_2,puVar1);
    iVar2 = pid_revalidate(param_2,0);
    if (iVar2 != 0) {
      return 0;
    }
  }
  return 0xfffffffe;
}

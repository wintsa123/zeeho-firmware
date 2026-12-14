// 功能：实例化 /proc/pid/ns/<类型> 符号链接项：proc_pid_make_inode 创建 inode，mode 设为 0xa1ff（S_IFLNK|0777），把命名空间操作表 param_4 存到 inode 前部扩展字段（inode-8），inode_operations 设为 DAT_c06d6080，d_set_d_op 设置 pid dentry 操作、d_add 挂接后 pid_revalidate。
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

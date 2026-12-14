// 功能：按静态 pid_entry 描述实例化 /proc/pid 下普通条目：proc_pid_make_inode，复制 mode（目录设 nlink=2），覆盖 proc_iops/proc_fops，写入 pde 指针到 inode 扩展区，d_set_d_op 与 d_add 挂接，pid_revalidate 校验；失败返回 -ENOENT。
// 名称：proc_pident_instantiate
// 地址：0xc04c6048
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_pident_instantiate(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;

  puVar2 = (ushort *)proc_pid_make_inode(*(undefined4 *)(param_1 + 0x1c),param_3);
  if (puVar2 != (ushort *)0x0) {
    uVar1 = *(ushort *)(param_4 + 8);
    *puVar2 = uVar1;
    if ((uVar1 & 0xf000) == 0x4000) {
      set_nlink(puVar2,2);
    }
    if (*(int *)(param_4 + 0xc) != 0) {
      *(int *)(puVar2 + 0xc) = *(int *)(param_4 + 0xc);
    }
    if (*(int *)(param_4 + 0x10) != 0) {
      *(int *)(puVar2 + 0x5e) = *(int *)(param_4 + 0x10);
    }
    *(undefined4 *)(puVar2 + -0x10) = *(undefined4 *)(param_4 + 0x14);
    d_set_d_op(param_2,&DAT_c06d49c0);
    d_add(param_2,puVar2);
    iVar3 = pid_revalidate(param_2,0);
    if (iVar3 != 0) {
      return 0;
    }
  }
  return 0xfffffffe;
}

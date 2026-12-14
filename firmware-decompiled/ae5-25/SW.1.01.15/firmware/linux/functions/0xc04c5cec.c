// 功能：实例化 /proc/pid 目录项：对 task 调用 proc_pid_make_inode，设置目录 inode_operations/file_operations 与 S_IFDIR|0555 模式，扫描静态 proc_pid 目录表统计子目录数量并 set_nlink(+2)，d_set_d_op 设置 pid dentry 操作、d_add 挂接；pid_revalidate 失败返回 -ENOENT。
// 名称：proc_pid_instantiate
// 地址：0xc04c5cec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_pid_instantiate(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;

  puVar1 = (undefined2 *)proc_pid_make_inode(*(undefined4 *)(param_1 + 0x1c),param_3);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined **)(puVar1 + 0xc) = &DAT_c06d4540;
    *(uint *)(puVar1 + 6) = *(uint *)(puVar1 + 6) | 8;
    *(undefined **)(puVar1 + 0x5e) = &DAT_c06d45c0;
    iVar2 = 0;
    uVar4 = 0x416d;
    *puVar1 = 0x416d;
    puVar3 = &DAT_c06d4658;
    while( true ) {
      if ((uVar4 & 0xf000) == 0x4000) {
        iVar2 = iVar2 + 1;
      }
      if (puVar3 + 0xc == (ushort *)&UNK_c06d49b8) break;
      uVar4 = *puVar3;
      puVar3 = puVar3 + 0xc;
    }
    set_nlink(puVar1,iVar2 + 2);
    d_set_d_op(param_2,&DAT_c06d49c0);
    d_add(param_2,puVar1);
    iVar2 = pid_revalidate(param_2,0);
    if (iVar2 != 0) {
      return 0;
    }
  }
  return 0xfffffffe;
}

// 功能：实例化 /proc/pid/task/<tid> 目录项：proc_pid_make_inode 创建 inode，设置 task 目录的 inode_operations/file_operations 和 S_IFDIR|0555 模式，扫描 task 静态目录表统计子目录数并 set_nlink，d_set_d_op 与 d_add 后 pid_revalidate。
// 名称：proc_task_instantiate
// 地址：0xc04c5eac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
proc_task_instantiate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;

  puVar1 = (undefined2 *)
           proc_pid_make_inode(*(undefined4 *)(param_1 + 0x1c),param_3,param_3,param_4,param_4);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined **)(puVar1 + 0xc) = &DAT_c06d4ac0;
    uVar3 = 0x4140;
    *(undefined **)(puVar1 + 0x5e) = &DAT_c06d4b40;
    iVar4 = 0;
    *(uint *)(puVar1 + 6) = *(uint *)(puVar1 + 6) | 8;
    *puVar1 = 0x416d;
    puVar2 = &DAT_c06d4bd8;
    while( true ) {
      if ((uVar3 & 0xf000) == 0x4000) {
        iVar4 = iVar4 + 1;
      }
      if (puVar2 + 0xc == (ushort *)&UNK_c06d4ed8) break;
      uVar3 = *puVar2;
      puVar2 = puVar2 + 0xc;
    }
    set_nlink(puVar1,iVar4 + 2);
    d_set_d_op(param_2,&DAT_c06d49c0);
    d_add(param_2,puVar1);
    iVar4 = pid_revalidate(param_2,0);
    if (iVar4 != 0) {
      return 0;
    }
  }
  return 0xfffffffe;
}

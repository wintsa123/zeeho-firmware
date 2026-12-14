// 功能：为 sysctl 表项创建 inode：new_inode、get_next_ino 取号并将 inode 挂入 ctl_table 对应的 inode 链表（保存 table/头和父节点指针，更新计数），填当前时间；目录表项复制 mode 并设目录 i_op（DAT_c06d6400）/f_op（DAT_c06d6480），特定 root 表项调用 make_empty_dir_inode；普通表项按权限位生成 mode 并设 i_op（DAT_c06d6300）/f_op（DAT_c06d6380）；若 root 提供 permissions 回调则调用它填充 uid/gid，返回 inode；header 不可用时 iput 并返回 -ENOENT。
// 名称：proc_sys_make_inode
// 地址：0xc04ca5e8
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort * proc_sys_make_inode(undefined4 param_1,int *param_2,int param_3)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar6 = param_2[6];
  puVar2 = (ushort *)new_inode();
  puVar5 = (ushort *)&DAT_fffffff4;
  if (puVar2 != (ushort *)0x0) {
    uVar3 = get_next_ino();
    *(undefined4 *)(puVar2 + 0x12) = uVar3;
    if (param_2[4] == 0) {
      *(int **)(puVar2 + -0xc) = param_2;
      *(int *)(puVar2 + -10) = param_3;
      iVar4 = param_2[10];
      *(int *)(puVar2 + -8) = iVar4;
      *(int **)(puVar2 + -6) = param_2 + 10;
      param_2[10] = (int)(puVar2 + -8);
      if (iVar4 != 0) {
        *(ushort **)(iVar4 + 4) = puVar2 + -8;
      }
      param_2[2] = param_2[2] + 1;
      current_time(&uStack_20,puVar2);
      *(undefined4 *)(puVar2 + 0x24) = uStack_20;
      *(undefined4 *)(puVar2 + 0x26) = uStack_1c;
      *(undefined4 *)(puVar2 + 0x1c) = uStack_20;
      *(undefined4 *)(puVar2 + 0x1e) = uStack_1c;
      *(undefined4 *)(puVar2 + 0x20) = uStack_20;
      *(undefined4 *)(puVar2 + 0x22) = uStack_1c;
      uVar1 = *(ushort *)(param_3 + 0xc);
      if ((uVar1 & 0xf000) == 0x4000) {
        *puVar2 = uVar1;
        *(undefined **)(puVar2 + 0x5e) = &DAT_c06d6480;
        *(undefined **)(puVar2 + 0xc) = &DAT_c06d6400;
        if (*(int *)(*param_2 + 0x10) == -0x3f7bb430) {
          make_empty_dir_inode(puVar2);
        }
      }
      else {
        *(undefined **)(puVar2 + 0xc) = &DAT_c06d6300;
        *puVar2 = ~((ushort)~(ushort)(((uint)uVar1 << 0x11) >> 0x10) >> 1);
        *(undefined **)(puVar2 + 0x5e) = &DAT_c06d6380;
      }
      if (*(code **)(iVar6 + 0x38) == (code *)0x0) {
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        return puVar2;
      }
      (**(code **)(iVar6 + 0x38))(param_2,param_3,puVar2 + 2,puVar2 + 4);
      puVar5 = puVar2;
    }
    else {
      puVar5 = (ushort *)0xfffffffe;
      iput(puVar2);
    }
  }
  return puVar5;
}

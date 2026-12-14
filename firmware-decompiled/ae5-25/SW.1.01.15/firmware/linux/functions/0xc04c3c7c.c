// 功能：proc_get_inode：按 proc_dir_entry 构造 VFS inode；new_inode_pseudo 分配后写入 i_ino、current_time 设置时间戳、proc_inode->pde 指向 pde，按 pde 类型设置 mode/nlink/size，普通目录用 make_empty_dir_inode，文件设置 fops，目录项 size 为空时告警并取默认值。
// 名称：proc_get_inode
// 地址：0xc04c3c7c
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort * proc_get_inode(undefined4 param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;

  puVar2 = (ushort *)new_inode_pseudo();
  if (puVar2 == (ushort *)0x0) {
    pde_put(param_2);
    return (ushort *)0x0;
  }
  *(undefined4 *)(puVar2 + 0x12) = *param_2;
  current_time(&uStack_18,puVar2);
  *(undefined4 *)(puVar2 + 0x24) = uStack_18;
  *(undefined4 *)(puVar2 + 0x26) = uStack_14;
  *(undefined4 *)(puVar2 + 0x1c) = uStack_18;
  *(undefined4 *)(puVar2 + 0x1e) = uStack_14;
  *(undefined4 *)(puVar2 + 0x20) = uStack_18;
  *(undefined4 *)(puVar2 + 0x22) = uStack_14;
  *(undefined4 **)(puVar2 + -0xe) = param_2;
  uVar1 = *(ushort *)(param_2 + 1);
  if ((uVar1 & 0xf000) == 0x4000) {
    if (param_2[8] == 0) {
      make_empty_dir_inode(puVar2);
      return puVar2;
    }
  }
  else if (uVar1 == 0) goto LAB_c04c3cc8;
  *puVar2 = uVar1;
  *(undefined4 *)(puVar2 + 2) = param_2[3];
  *(undefined4 *)(puVar2 + 4) = param_2[4];
LAB_c04c3cc8:
  iVar3 = param_2[7];
  if (param_2[6] != 0 || iVar3 != 0) {
    *(undefined4 *)(puVar2 + 0x18) = param_2[6];
    *(int *)(puVar2 + 0x1a) = iVar3;
  }
  if (param_2[2] != 0) {
    set_nlink(puVar2);
  }
  iVar3 = param_2[8];
  if (iVar3 == 0) {
    warn_slowpath_null("fs/proc/inode.c",0x1b8);
    iVar3 = param_2[8];
  }
  *(int *)(puVar2 + 0xc) = iVar3;
  if (param_2[9] != 0) {
    if ((*puVar2 & 0xf000) == 0x8000) {
      *(undefined **)(puVar2 + 0x5e) = &DAT_c06d4180;
    }
    else {
      *(undefined4 *)(puVar2 + 0x5e) = param_2[9];
    }
  }
  return puVar2;
}

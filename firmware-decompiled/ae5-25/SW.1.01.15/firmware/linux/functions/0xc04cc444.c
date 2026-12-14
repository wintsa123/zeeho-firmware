// 功能：根据 kernfs_node 获取或创建 VFS inode：iget_locked 按节点 ino 查找；新 inode 设置 i_op/f_op、复制 mode 与时间、挂接节点引用并刷新属性；按节点类型设置目录/文件/符号链接操作表和 symlink 目标，最后 unlock_new_inode 并返回 inode。
// 名称：kernfs_get_inode
// 地址：0xc04cc444
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 * kernfs_get_inode(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;

  puVar2 = (undefined2 *)iget_locked(param_1,*(undefined4 *)(param_2 + 0x48));
  if (puVar2 != (undefined2 *)0x0) {
    if (*(int *)(puVar2 + 0x30) << 0x1c < 0) {
      kernfs_get(param_2);
      *(int *)(puVar2 + 0x90) = param_2;
      *(undefined **)(*(int *)(puVar2 + 0x10) + 0x2c) = &DAT_c06d6880;
      *(undefined **)(puVar2 + 0xc) = &DAT_c06d6900;
      *puVar2 = *(undefined2 *)(param_2 + 0x46);
      current_time(&uStack_18,puVar2);
      *(undefined4 *)(puVar2 + 0x24) = uStack_18;
      *(undefined4 *)(puVar2 + 0x26) = uStack_14;
      *(undefined4 *)(puVar2 + 0x20) = uStack_18;
      *(undefined4 *)(puVar2 + 0x22) = uStack_14;
      *(undefined4 *)(puVar2 + 0x1c) = uStack_18;
      *(undefined4 *)(puVar2 + 0x1e) = uStack_14;
      kernfs_refresh_inode(param_2,puVar2);
      uVar5 = *(ushort *)(param_2 + 0x44) & 0xf;
      if (uVar5 == 2) {
        uVar3 = *(undefined4 *)(param_2 + 0x30);
        uVar4 = *(undefined4 *)(param_2 + 0x34);
        *(undefined **)(puVar2 + 0x5e) = &DAT_c06d6b40;
        *(undefined4 *)(puVar2 + 0x18) = uVar3;
        *(undefined4 *)(puVar2 + 0x1a) = uVar4;
      }
      else if (uVar5 == 4) {
        *(undefined **)(puVar2 + 0xc) = &DAT_c06d6bc0;
      }
      else {
        if (uVar5 != 1) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc04cc4c4);
          (*pcVar1)();
        }
        *(undefined **)(puVar2 + 0xc) = &DAT_c06d6a40;
        *(undefined **)(puVar2 + 0x5e) = &DAT_c06d69c0;
        if ((int)((uint)*(ushort *)(param_2 + 0x44) << 0x13) < 0) {
          make_empty_dir_inode(puVar2);
        }
      }
      unlock_new_inode(puVar2);
      return puVar2;
    }
  }
  return puVar2;
}

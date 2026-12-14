// 功能：初始化 /proc/self 符号链接：down_write 锁定根 dentry 的 inode 锁，d_alloc_name 分配名为 "self" 的 dentry，new_inode_pseudo 创建 inode，设置 inode 号（_DAT_c0844bc8）、三组时间戳、inode_operations（DAT_c06d6200）、模式 0xa1ff（S_IFLNK|0777）和 uid/gid=0，d_add 挂接；成功时把 dentry 保存到传入命名空间结构（+600 指向对象）的 +0x30，失败 printk 并返回 -ENOMEM。
// 名称：proc_setup_self
// 地址：0xc04ca0ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint proc_setup_self(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar4 = *(int *)(param_1 + 600);
  iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 0x28) + 100;
  down_write(iVar3);
  uVar1 = d_alloc_name(*(undefined4 *)(param_1 + 0x40),&DAT_c075720c);
  if (uVar1 != 0) {
    puVar2 = (undefined2 *)new_inode_pseudo(param_1);
    if (puVar2 != (undefined2 *)0x0) {
      *(undefined4 *)(puVar2 + 0x12) = _DAT_c0844bc8;
      current_time(&uStack_28,puVar2);
      *(undefined4 *)(puVar2 + 0x24) = uStack_28;
      *(undefined4 *)(puVar2 + 0x26) = uStack_24;
      *(undefined4 *)(puVar2 + 0x1c) = uStack_28;
      *(undefined4 *)(puVar2 + 0x1e) = uStack_24;
      *(undefined4 *)(puVar2 + 0x20) = uStack_28;
      *(undefined4 *)(puVar2 + 0x22) = uStack_24;
      *(undefined **)(puVar2 + 0xc) = &DAT_c06d6200;
      *puVar2 = 0xa1ff;
      *(undefined4 *)(puVar2 + 2) = 0;
      *(undefined4 *)(puVar2 + 4) = 0;
      d_add(uVar1,puVar2);
      up_write(iVar3);
      if (uVar1 < 0xfffff001) {
        *(uint *)(iVar4 + 0x30) = uVar1;
        return 0;
      }
      goto LAB_c04ca19c;
    }
    dput(uVar1);
  }
  uVar1 = 0xfffffff4;
  up_write(iVar3);
LAB_c04ca19c:
  printk(&DAT_c0757d08);
  return uVar1;
}

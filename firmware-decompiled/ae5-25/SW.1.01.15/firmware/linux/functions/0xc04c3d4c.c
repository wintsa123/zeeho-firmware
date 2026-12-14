// 功能：proc_fill_super：proc 文件系统超级块填充；proc_parse_options 解析挂载选项失败返回 -EINVAL，设置 blocksize、s_flags、s_op、s_magic，递增 proc 在用计数，proc_get_inode 创建根 inode，d_make_root 生成根 dentry，再 proc_setup_self 与 proc_setup_thread_self 建立 self/thread-self 链接。
// 名称：proc_fill_super
// 地址：0xc04c3d4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_fill_super(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;

  iVar2 = proc_parse_options(param_2,*(undefined4 *)(param_1 + 600));
  if (iVar2 == 0) {
    iVar2 = -0x16;
  }
  else {
    HintPreloadData(0xc0819d48);
    *(undefined4 *)(param_1 + 0x10) = 0x400;
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x80a;
    *(undefined **)(param_1 + 0x24) = &DAT_c06d41f8;
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x16;
    *(undefined1 *)(param_1 + 0xc) = 10;
    *(undefined4 *)(param_1 + 0x3c) = 0x9fa0;
    *(undefined4 *)(param_1 + 0x264) = 1;
    *(undefined4 *)(param_1 + 0x2e4) = 2;
    do {
      ExclusiveAccess(0xc0819d48);
      bVar1 = (bool)hasExclusiveAccess(0xc0819d48);
    } while (!bVar1);
    DAT_c0819d48 = DAT_c0819d48 + 1;
    iVar2 = proc_get_inode(param_1,&DAT_c0819d08);
    if (iVar2 == 0) {
      printk(&DAT_c0756f1c);
      iVar2 = -0xc;
    }
    else {
      iVar2 = d_make_root();
      *(int *)(param_1 + 0x40) = iVar2;
      if (iVar2 == 0) {
        printk(&DAT_c0756f48);
        iVar2 = -0xc;
      }
      else {
        iVar2 = proc_setup_self(param_1);
        if (iVar2 == 0) {
          iVar2 = proc_setup_thread_self(param_1);
          return iVar2;
        }
      }
    }
  }
  return iVar2;
}

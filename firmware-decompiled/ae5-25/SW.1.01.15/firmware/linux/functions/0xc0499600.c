// 功能：创建类操作收尾：dput 新建 dentry、up_write 释放父目录 i_rwsem、mnt_drop_write 归还 mount 写计数并 mntput 父 path，与 filename_create 配对。
// 名称：done_path_create
// 地址：0xc0499600
// 组件：Linux
// 反编译器：Ghidra 12.2

void done_path_create(undefined4 *param_1,undefined4 param_2)

{
  dput(param_2);
  up_write(*(int *)(param_1[1] + 0x28) + 100);
  mnt_drop_write(*param_1);
  dput(param_1[1]);
  mntput(*param_1);
  return;
}

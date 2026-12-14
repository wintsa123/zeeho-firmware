// 功能：系统调用 99，按路径读取文件系统统计量并转换为用户结构。
// 名称：sys_statfs
// 地址：0xc04aec24
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_statfs(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_60 [88];

  iVar1 = user_statfs(param_1,auStack_60);
  if (iVar1 == 0) {
    do_statfs_native(auStack_60,param_2);
    return;
  }
  return;
}

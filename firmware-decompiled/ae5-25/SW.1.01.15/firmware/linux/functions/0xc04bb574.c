// 功能：创建匿名 inode 文件并分配文件描述符：get_unused_fd_flags 取空闲 fd，anon_inode_getfile 创建文件，成功则 fd_install 安装并返回 fd，失败 put_unused_fd 回滚并返回错误码
// 名称：anon_inode_getfd
// 地址：0xc04bb574
// 组件：Linux
// 反编译器：Ghidra 12.2

uint anon_inode_getfd(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = get_unused_fd_flags(param_4);
  uVar2 = uVar1;
  if (-1 < (int)uVar1) {
    uVar2 = anon_inode_getfile(param_1,param_2,param_3,param_4);
    if (uVar2 < 0xfffff001) {
      fd_install();
      uVar2 = uVar1;
    }
    else {
      put_unused_fd(uVar1);
    }
  }
  return uVar2;
}

// 功能：路径引用释放：先对 dentry 调用 dput，再对 vfsmount 调用 mntput，成对释放 path_get 取得的引用。
// 名称：path_put
// 地址：0xc0498800
// 组件：Linux
// 反编译器：Ghidra 12.2

void path_put(undefined4 *param_1)

{
  dput(param_1[1]);
  mntput(*param_1);
  return;
}

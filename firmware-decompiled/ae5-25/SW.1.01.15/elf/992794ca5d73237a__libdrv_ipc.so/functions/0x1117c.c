// 功能：实现 IPC_Finalize：清理、释放相关资源或注销对象；调用 FUN_00010d0c、close，操作全局量 DAT_000228c8，根据条件分支处理。
// 名称：IPC_Finalize
// 地址：0x1117c
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

void IPC_Finalize(void)

{
  int __fd;

  __fd = FUN_00010d0c();
  if (__fd < 0) {
    DAT_000228c8 = 1;
    return;
  }
  close(__fd);
  return;
}

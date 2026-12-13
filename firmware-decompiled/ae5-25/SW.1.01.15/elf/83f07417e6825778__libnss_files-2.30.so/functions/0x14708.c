// 功能：调用 free 释放堆内存。
// 名称：_nss_files_endnetgrent
// 地址：0x14708
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_endnetgrent(int param_1)

{
  free(*(void **)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return 1;
}

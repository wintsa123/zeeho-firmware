// 功能：实现 IPC_FS_CloseHandler：清理、释放相关资源或注销对象；调用 printf、puts、FS_Close，使用字符串 "[%s] "，根据条件分支处理，读写参数对象字段。
// 名称：IPC_FS_CloseHandler
// 地址：0x2794c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* IPC_FS_CloseHandler(void*) */

undefined4 IPC_FS_CloseHandler(void *param_1)

{
  undefined4 uVar1;

  printf("[%s]\n","IPC_FS_CloseHandler");
  if (*(int *)((int)param_1 + 8) == 0) {
    puts("[FS ERR]Null FileHandle");
    *(undefined4 *)param_1 = 0xfffffffc;
    return 0xfffffffc;
  }
  uVar1 = FS_Close(*(int *)((int)param_1 + 8));
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 0xc) = uVar1;
  return 0;
}

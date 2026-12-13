// 功能：功能未能确认；可见对 GetFileSize64 的调用。
// 名称：IPC_FS_GetFileSize64Handler
// 地址：0x27af8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* IPC_FS_GetFileSize64Handler(void*) */

void IPC_FS_GetFileSize64Handler(void *param_1)

{
  longlong lVar1;

  printf("[%s]\n","IPC_FS_GetFileSize64Handler");
  if (*(int *)((int)param_1 + 8) == 0) {
    *(undefined4 *)param_1 = 0xfffffffc;
    return;
  }
  lVar1 = GetFileSize64(*(int *)((int)param_1 + 8));
  *(longlong *)((int)param_1 + 0x10) = lVar1;
  *(uint *)param_1 = (uint)(lVar1 == -1);
  return;
}

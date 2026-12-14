// 功能：实现 IPC_FS_GetFileSizeHandler：检查条件或比较数据并返回判断结果；调用 printf、GetFileSize，使用字符串 "[%s] "，根据条件分支处理，读写参数对象字段。
// 名称：IPC_FS_GetFileSizeHandler
// 地址：0x27a90
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* IPC_FS_GetFileSizeHandler(void*) */

void IPC_FS_GetFileSizeHandler(void *param_1)

{
  int iVar1;

  printf("[%s]\n","IPC_FS_GetFileSizeHandler");
  if (*(int *)((int)param_1 + 8) == 0) {
    *(undefined4 *)param_1 = 0xfffffffc;
    return;
  }
  iVar1 = GetFileSize(*(int *)((int)param_1 + 8));
  *(int *)((int)param_1 + 0xc) = iVar1;
  *(uint *)param_1 = (uint)(iVar1 == -1);
  return;
}

// 功能：实现 IPC_FS_GetFileStatSizeHandler：检查条件或比较数据并返回判断结果；调用 printf、FS_Fstat，使用字符串 "[%s] "，根据条件分支处理，读写参数对象字段。
// 名称：IPC_FS_GetFileStatSizeHandler
// 地址：0x279b8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* IPC_FS_GetFileStatSizeHandler(void*) */

void IPC_FS_GetFileStatSizeHandler(void *param_1)

{
  undefined4 uVar1;
  stat sStack_60;

  printf("[%s]\n","IPC_FS_GetFileStatSizeHandler");
  if (*(int *)((int)param_1 + 8) == 0) {
    *(undefined4 *)param_1 = 0xfffffffc;
    return;
  }
  uVar1 = FS_Fstat(*(int *)((int)param_1 + 8),&sStack_60,(int *)((int)param_1 + 0x18));
  *(__off_t *)((int)param_1 + 0x10) = sStack_60.st_size;
  *(__off_t *)((int)param_1 + 0x14) = sStack_60.st_size >> 0x1f;
  *(undefined4 *)param_1 = uVar1;
  return;
}

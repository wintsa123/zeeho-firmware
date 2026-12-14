// 功能：实现 IPC_FS_SeekHandler：处理相关业务逻辑；调用 printf、puts、FS_Seek，使用字符串 "[%s] "，根据条件分支处理，读写参数对象字段。
// 名称：IPC_FS_SeekHandler
// 地址：0x27840
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* IPC_FS_SeekHandler(void*) */

undefined4 IPC_FS_SeekHandler(void *param_1)

{
  undefined8 uVar1;

  printf("[%s]\n","IPC_FS_SeekHandler");
  if (*(int *)((int)param_1 + 8) == 0) {
    puts("[FS ERR]Null FileHandle");
    *(undefined4 *)param_1 = 0xfffffffc;
    return 0xfffffffc;
  }
  uVar1 = FS_Seek(*(int *)((int)param_1 + 8),*(ulonglong *)((int)param_1 + 0x10),
                  *(int *)((int)param_1 + 0x18));
  *(undefined4 *)param_1 = 0;
  *(undefined8 *)((int)param_1 + 0x20) = uVar1;
  return 0;
}

// 功能：功能未能确认；可见对 FS_Read 的调用。
// 名称：IPC_FS_ReadHandler
// 地址：0x278ec
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* IPC_FS_ReadHandler(void*) */

undefined4 IPC_FS_ReadHandler(void *param_1)

{
  undefined4 uVar1;

  printf("[%s]\n","IPC_FS_ReadHandler");
  if (*(int *)((int)param_1 + 8) == 0) {
    puts("[FS ERR]Null FileHandle");
    *(undefined4 *)param_1 = 0xfffffffc;
    return 0xfffffffc;
  }
  uVar1 = FS_Read(*(int *)((int)param_1 + 8),(uchar **)((int)param_1 + 0xc),
                  *(uint *)((int)param_1 + 0x10));
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 0x14) = uVar1;
  return 0;
}

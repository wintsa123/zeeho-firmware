// 功能：实现 IPC_REQ_FS_FUNC：处理相关业务逻辑；调用 puts，使用字符串 "eCOS -> Linux IPC Arg is Null Ptr !"，并访问全局量 PTR_IPC_FS_BeginHandler_00042e8c，根据条件分支处理。
// 名称：IPC_REQ_FS_FUNC
// 地址：0x27b40
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* IPC_REQ_FS_FUNC(void*) */

undefined4 IPC_REQ_FS_FUNC(void *param_1)

{
  int iVar1;

  if (param_1 == (void *)0x0) {
    puts("eCOS -> Linux IPC Arg is Null Ptr !");
  }
  iVar1 = *(int *)((int)param_1 + 4);
  if (8 < iVar1 - 1U) {
    puts("API Function is out of range.");
    iVar1 = *(int *)((int)param_1 + 4);
  }
  (*(code *)(&PTR_IPC_FS_BeginHandler_00042e8c)[iVar1])(param_1);
  return 0;
}

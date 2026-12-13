// 功能：调用 printf 向标准输出写入格式化内容。
// 名称：IPC_CmaCallBk_DumpMem_Handler
// 地址：0x10ac4
// 组件：libcmaipchandler.so
// 反编译器：Ghidra 12.2

void IPC_CmaCallBk_DumpMem_Handler(int param_1)

{
  printf("[%s][%d] pstCmaDS->pa : 0x%x\n","IPC_CmaCallBk_DumpMem_Handler",0xd3,
         *(uint *)(param_1 + 0xc));
  printf("[%s][%d] pstCmaDS->va : 0x%x\n","IPC_CmaCallBk_DumpMem_Handler",0xd4,
         *(uint *)(param_1 + 0x10));
  printf("[%s][%d] pstCmaDS->size : %d\n","IPC_CmaCallBk_DumpMem_Handler",0xd5,*(int *)(param_1 + 8)
        );
  hexDump("",*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

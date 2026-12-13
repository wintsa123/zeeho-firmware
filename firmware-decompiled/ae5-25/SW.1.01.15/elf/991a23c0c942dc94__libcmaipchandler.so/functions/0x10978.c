// 功能：功能未能确认；可见对 ioctl、__android_log_print 的调用。
// 名称：IPC_CmaCallBk_FreeMem_Handler
// 地址：0x10978
// 组件：libcmaipchandler.so
// 反编译器：Ghidra 12.2

void IPC_CmaCallBk_FreeMem_Handler(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (-1 < gChunkfd) {
    iVar2 = ioctl(gChunkfd,0x40244303);
    if (-1 < iVar2) {
      uVar1 = 0;
      goto LAB_000109ae;
    }
    __android_log_print(6,"CmaIPC","Error: %s:%d CHUNK_MEM_FREE Fail\n",
                        "IPC_CmaCallBk_FreeMem_Handler",0xc6);
  }
  uVar1 = 0xfffffffe;
LAB_000109ae:
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}

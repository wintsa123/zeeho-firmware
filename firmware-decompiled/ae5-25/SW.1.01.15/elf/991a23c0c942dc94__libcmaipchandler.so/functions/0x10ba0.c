// 功能：功能未能确认；可见对 __android_log_print、close 的调用。
// 名称：IPC_CMA_Finalize
// 地址：0x10ba0
// 组件：libcmaipchandler.so
// 反编译器：Ghidra 12.2

undefined4 IPC_CMA_Finalize(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (gChunkfd < 0) {
    __android_log_print(6,"CmaIPC","Error: %s:%d IPC CMA dosen\'t initialized \n","IPC_CMA_Finalize"
                        ,0x70,param_2);
    uVar1 = 0xffffffff;
  }
  else {
    close(gChunkfd);
    uVar1 = 0;
    gChunkfd = -1;
  }
  return uVar1;
}

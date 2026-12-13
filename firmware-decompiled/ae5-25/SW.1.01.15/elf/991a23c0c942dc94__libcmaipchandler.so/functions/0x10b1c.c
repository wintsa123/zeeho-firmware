// 功能：功能未能确认；可见对 open64、__android_log_print 的调用。
// 名称：IPC_CMA_Initialize
// 地址：0x10b1c
// 组件：libcmaipchandler.so
// 反编译器：Ghidra 12.2

undefined4 IPC_CMA_Initialize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (gChunkfd == -1) {
    gChunkfd = open64("/dev/chunkmem",2,0,0,param_1);
    if (gChunkfd < 0) {
      __android_log_print(6,"CmaIPC","Error: %s:%d open /dev/chunkmem fail \n","IPC_CMA_Initialize",
                          0x5b,param_2,param_3);
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
    __android_log_print(6,"CmaIPC","Error: %s:%d IPC CMA already init \n","IPC_CMA_Initialize",0x61,
                        param_2,param_3);
  }
  return uVar1;
}

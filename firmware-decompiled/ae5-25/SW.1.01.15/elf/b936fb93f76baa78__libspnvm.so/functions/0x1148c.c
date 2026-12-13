// 功能：功能未能确认；可见对 strcpy、__android_log_print 的调用。
// 名称：SP_NVM_Initialize
// 地址：0x1148c
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

undefined4 SP_NVM_Initialize(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 in_r3;

  if (gNvmMainSemaphore == 0) {
    pcVar1 = memset(gstrFilePath,0,0x40);
    pcVar1 = strcpy(pcVar1,"/media/flash/nvm");
    __android_log_print(3,"PFC_NVM","[NVM] gstrFilePath: %s\n",pcVar1,in_r3);
    iVar2 = GL_SemaphoreCreate("NVM Main Semaphore",1,1,&gNvmMainSemaphore);
    if (iVar2 != 0) {
      __android_log_print(6,"PFC_NVM","[NVM_ERR] Semaphore create failed.\n");
      return 0xffffffff;
    }
  }
  return 0;
}

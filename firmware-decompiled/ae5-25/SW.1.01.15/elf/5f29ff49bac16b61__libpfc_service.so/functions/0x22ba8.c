// 功能：实现 IPC_REQ_IOP_STANDBY_Handler：处理相关业务逻辑；调用 __android_log_print、strncpy、dlopen、dlerror、fputs，使用字符串 "IOP_ipc_handler"，根据条件分支处理，返回处理结果。
// 名称：IPC_REQ_IOP_STANDBY_Handler
// 地址：0x22ba8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* IPC_REQ_IOP_STANDBY_Handler(void*) */

undefined4 IPC_REQ_IOP_STANDBY_Handler(void *param_1)

{
  char *pcVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char acStack_30 [32];

  if (*(char *)param_1 == -0x12) {
    __android_log_print(4,"IOP_ipc_handler","[IOP IPC] get IPC_IOP_CALL_GPS_SAVE_POS_TIME\n");
    pcVar1 = strncpy(acStack_30,"/usr/local/lib/libgpsapi.so",0x1e);
    iVar2 = dlopen(pcVar1,1);
    if (iVar2 == 0) {
      iVar2 = dlerror();
      if (iVar2 != 0) {
        pcVar1 = (char *)dlerror();
        fputs(pcVar1,stderr);
      }
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    pcVar3 = (code *)dlsym(iVar2,"gps_save_StartInfo");
    if (pcVar3 != (code *)0x0) {
      iVar4 = (*pcVar3)();
      if (iVar4 == 0) {
        uVar5 = 4;
        pcVar1 = "### save StarInfo Successfully!!!\n";
      }
      else {
        uVar5 = 6;
        pcVar1 = "### save StarInfo fail!!!\n";
      }
      __android_log_print(uVar5,"IOP_ipc_handler",pcVar1);
    }
    dlclose(iVar2);
  }
  else {
    __android_log_print(4,"IOP_ipc_handler","[IOP IPC]unhandle eCMDType =%d\n");
  }
  return 0;
}

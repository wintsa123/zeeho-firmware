// 功能：功能未能确认；可见对 std::__throw_system_error、vsnprintf 的调用。
// 名称：ecSDKFrameworkLog
// 地址：0x62d6c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ecSDKFrameworkLog(ECSDKFrameWork::ECLogModule, ECSDKFrameWork::ECLogLevel, char
   const*, ...) */

void __thiscall
ECSDKFrameWork::ecSDKFrameworkLog
          (undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,...)

{
  int iVar1;
  char *__s;
  undefined4 uStack_4;

  uStack_4 = param_4;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_000a6774);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  __s = memset(&DAT_000a678c,0,0x200);
  vsnprintf(__s,0x200,param_3,&uStack_4);
  switch(param_2) {
  case 1:
    ecLog(0x10,1,"DEBUG",&DAT_000a678c);
    break;
  case 2:
    ecLog(0x10,2,&DAT_0007eac4,&DAT_000a678c);
    break;
  case 3:
    ecLog(0x10,3,&DAT_0007d1e0,&DAT_000a678c);
    break;
  case 4:
    ecLog(0x10,4,"ERROR",&DAT_000a678c);
    break;
  case 5:
    ecLog(0x10,5,"FATAL",&DAT_000a678c);
    break;
  default:
    ecLog(0x10,1,"DEBUG",&DAT_000a678c);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000a6774);
  return;
}

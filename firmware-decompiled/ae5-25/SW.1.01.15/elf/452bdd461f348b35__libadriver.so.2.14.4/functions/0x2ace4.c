// 功能：实现 AudioFileIPCFunction：处理相关业务逻辑；调用 audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 PTR_FUN_0002a9b0_1_0004297c，根据条件分支处理。
// 名称：AudioFileIPCFunction
// 地址：0x2ace4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioFileIPCFunction(void*) */

undefined4 AudioFileIPCFunction(void *param_1)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/file/aud_file_ipc.cpp",
               "AudioFileIPCFunction",0xb8,"eCOS -> Linux IPC Arg is Null Ptr !\n");
  }
  else {
    if (0 < *(int *)((int)param_1 + 4)) {
                    /* WARNING: Could not recover jumptable at 0x0002acfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)(&PTR_FUN_0002a9b0_1_0004297c)[*(int *)((int)param_1 + 4)])();
      return uVar1;
    }
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/file/aud_file_ipc.cpp",
               "AudioFileIPCFunction",0xbd,"API Function is out of range.\n");
  }
  return 0xffffffff;
}

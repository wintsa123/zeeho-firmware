// 功能：功能未能确认；可见对 AudioThread::join、AudioThread::requestExit 的调用。
// 名称：FUN_00015918
// 地址：0x15918
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

AudioThread * FUN_00015918(AudioThread *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_00015918_1_00027e94;
  AudioThread::join();
  iVar1 = AudioThread::requestExit();
  if (iVar1 == 0) {
    iVar1 = AudioThread::requestExitAndWait();
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","UartWorker.cpp","~UartWorker",0xda,"requestExit fail\n")
    ;
    iVar1 = AudioThread::requestExitAndWait();
  }
  if (iVar1 == 0) {
    AudioThread::~AudioThread(param_1);
    return param_1;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","UartWorker.cpp","~UartWorker",0xde,
             "requestExitAndWait fail\n");
  AudioThread::~AudioThread(param_1);
  return param_1;
}

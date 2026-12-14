// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SystemTime::getMs、signal_proc_init、LogPrint、operator_new、VideoRenderService::VideoRenderService，使用字符串 "<2>[xxxxxxxxxx][%s %s %s %d] WRN:"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010718
// 地址：0x10718
// 组件：vs_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00010718(void)

{
  int iVar1;
  int iVar2;
  VideoRenderService *this;
  VideoUiRenderService *this_00;
  VideoDecoderService *this_01;
  int iVar3;

  iVar1 = SystemTime::getMs();
  iVar2 = signal_proc_init();
  if (iVar2 < 0) {
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","VideoServerMain.cpp","main",0x19,
             "signal_proc_init failed");
  }
  this = operator_new(8);
  VideoRenderService::VideoRenderService(this);
  this_00 = operator_new(8);
  VideoUiRenderService::VideoUiRenderService(this_00);
  this_01 = operator_new(8);
  VideoDecoderService::VideoDecoderService(this_01,(Notifier *)0x0);
  iVar2 = 0;
  while( true ) {
    while( true ) {
      XOSAL::Sleep::sleep(100);
      iVar3 = SystemTime::getMs();
      if ((iVar1 < iVar3) && (30000 < iVar3 - iVar1)) break;
      iVar2 = 0;
      iVar1 = iVar3;
    }
    iVar2 = iVar2 + 1;
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","VideoServerMain.cpp","main",0x26,
             "time out here(%ld/%ld/%ld)\n",iVar3 - iVar1,iVar3,iVar1);
    if (100 < iVar2) break;
    iVar1 = iVar3;
  }
  (**(code **)(*(int *)this + 4))(this);
  (**(code **)(*(int *)this_00 + 4))(this_00);
  (**(code **)(*(int *)this_01 + 4))();
  return 0xffffffff;
}

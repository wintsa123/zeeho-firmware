// 功能：内部函数：作为内部辅助例程执行数据处理；调用 signal_proc_init、LogPrint、operator_new、PlayerService::PlayerService、MetaDataService::MetaDataService，使用字符串 "<2>[xxxxxxxxxx][%s %s %s %d] WRN:"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010790
// 地址：0x10790
// 组件：ps_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00010790(void)

{
  int iVar1;
  PlayerService *this;
  MetaDataService *this_00;
  int iVar2;
  int iVar3;

  iVar1 = signal_proc_init();
  if (iVar1 < 0) {
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","PlaybackServerMain.cpp","main",0x14,
             "signal_proc_init failed");
  }
  this = operator_new(8);
  PlayerService::PlayerService(this);
  this_00 = operator_new(8);
  MetaDataService::MetaDataService(this_00,0);
  iVar1 = SystemTime::getMs();
  iVar3 = 0;
  while( true ) {
    while( true ) {
      XOSAL::Sleep::sleep(100);
      iVar2 = SystemTime::getMs();
      if ((iVar1 < iVar2) && (30000 < iVar2 - iVar1)) break;
      iVar3 = 0;
      iVar1 = iVar2;
    }
    iVar3 = iVar3 + 1;
    LogPrint("<2>[xxxxxxxxxx][%s %s %s %d] WRN: ","","PlaybackServerMain.cpp","main",0x21,
             "time out here(%ld/%ld/%ld)\n",iVar2 - iVar1,iVar2,iVar1);
    if (100 < iVar3) break;
    iVar1 = iVar2;
  }
  (**(code **)(*(int *)this + 4))(this);
  (**(code **)(*(int *)this_00 + 4))(this_00);
  return 0xffffffff;
}

// 功能：功能未能确认；可见对 LogPrint、PE_ES_Init 的调用。
// 名称：init
// 地址：0x14044
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoUiRender::init() */

undefined4 video::VideoUiRender::init(void)

{
  int iVar1;
  undefined4 uVar2;

  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoUiRender.cpp","init",0x49,
           "start init pe_es ipc and hw memory device.\n");
  iVar1 = PE_ES_Init();
  if (iVar1 != 0) {
    LogPrint("<2>[video][%s %s %s %d] WRN: ","","VideoUiRender.cpp","init",0x4c,
             "eipc server has inited\n");
  }
  iVar1 = hwmem_init();
  uVar2 = 0;
  if (iVar1 != 0) {
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","init",0x50,
             "hw memory device open fail.\n");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

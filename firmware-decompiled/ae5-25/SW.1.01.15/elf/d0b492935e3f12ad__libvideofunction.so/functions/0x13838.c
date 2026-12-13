// 功能：功能未能确认；可见对 LogPrint、PE_ES_DeInit 的调用。
// 名称：deInit
// 地址：0x13838
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::deInit() */

undefined4 video::VideoRender::deInit(void)

{
  int iVar1;
  undefined4 uVar2;

  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoRender.cpp","deInit",0x75,
           "start deInit pe_es ipc and hw memory device.\n");
  iVar1 = PE_ES_DeInit();
  uVar2 = 0;
  if (iVar1 != 0) {
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoRender.cpp","deInit",0x79,
             "eipc server deinit fail\n");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

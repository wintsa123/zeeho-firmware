// 功能：功能未能确认；可见对 LogPrint、PE_ES_Init 的调用。
// 名称：init
// 地址：0x137c8
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::init() */

undefined4 video::VideoRender::init(void)

{
  int iVar1;

  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoRender.cpp","init",0x6a,
           "start init pe_es ipc.\n");
  iVar1 = PE_ES_Init();
  if (iVar1 == 0) {
    return 0;
  }
  LogPrint("<2>[video][%s %s %s %d] WRN: ","","VideoRender.cpp","init",0x6d,
           "eipc server has inited\n");
  return 0;
}

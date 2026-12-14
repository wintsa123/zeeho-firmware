// 功能：实现 deInit：清理、释放相关资源或注销对象；调用 video::VideoRender::deInit、LogPrint、PE_ES_DeInit，使用字符串 "<1>[video][%s %s %s %d] INF:"，根据条件分支处理，返回处理结果。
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

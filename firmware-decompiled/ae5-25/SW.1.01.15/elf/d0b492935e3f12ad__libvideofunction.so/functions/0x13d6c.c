// 功能：实现 control：处理相关业务逻辑；调用 video::VideoUiRender::control、XOSAL::Mutex::lock、LogPrint、XOSAL::Mutex::unlock、ZepRender::control，使用字符串 "<3>[video][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：control
// 地址：0x13d6c
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoUiRender::control(int, void*, int) */

undefined4 __thiscall
video::VideoUiRender::control(VideoUiRender *this,int param_1,void *param_2,int param_3)

{
  int iVar1;

  XOSAL::Mutex::lock();
  if (*(ZepRender **)(this + 4) == (ZepRender *)0x0) {
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","control",199,"%s\n",
             "render has been released");
    XOSAL::Mutex::unlock();
    return 2;
  }
  iVar1 = ZepRender::control(*(ZepRender **)(this + 4),param_1,param_2,param_3);
  if (iVar1 == 0) {
    XOSAL::Mutex::unlock();
    return 0;
  }
  LogPrint("<3>[video][%s %s %s %d] ERR: ","","VideoUiRender.cpp","control",0xcc,"%s\n",
           "control player failed");
  XOSAL::Mutex::unlock();
  return 1;
}

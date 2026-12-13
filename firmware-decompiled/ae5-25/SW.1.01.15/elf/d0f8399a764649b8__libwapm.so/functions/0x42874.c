// 功能：功能未能确认；可见对 TraceImpl::GetTrace、TraceImpl::TraceCheck 的调用。
// 名称：Add
// 地址：0x42874
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Trace::Add(webrtc::TraceLevel, webrtc::TraceModule, int, char const*, ...) */

void __thiscall
webrtc::Trace::Add(Trace *this,undefined4 param_2,undefined4 param_3,char *param_4,
                  undefined1 param_5,...)

{
  TraceImpl *pTVar1;
  int iVar2;
  char *__s;
  undefined1 uStack00000000;
  char acStack_120 [260];

  pTVar1 = (TraceImpl *)TraceImpl::GetTrace();
  if (pTVar1 != (TraceImpl *)0x0) {
    iVar2 = TraceImpl::TraceCheck(pTVar1,this);
    if (iVar2 != 0) {
      __s = (char *)0x0;
      if (param_4 != (char *)0x0) {
        __s = acStack_120;
        vsnprintf(__s,0xff,param_4,&param_5);
      }
      TraceImpl::AddImpl(pTVar1,this,param_2,param_3,__s);
    }
    ReturnTrace();
  }
  return;
}

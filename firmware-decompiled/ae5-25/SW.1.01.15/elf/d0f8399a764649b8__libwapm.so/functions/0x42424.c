// 功能：实现 AddImpl：设置、写入或发送数据；调用 webrtc::TraceImpl::AddImpl、TraceCheck、AddLevel、AddModuleAndId、AddMessage，根据条件分支处理，返回处理结果。
// 名称：AddImpl
// 地址：0x42424
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::AddImpl(webrtc::TraceLevel, webrtc::TraceModule, int, char const*) */

void __thiscall
webrtc::TraceImpl::AddImpl
          (TraceImpl *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char acStack_128 [260];

  iVar1 = TraceCheck();
  if ((iVar1 != 0) && (iVar1 = AddLevel(this,acStack_128,param_2), iVar1 != -1)) {
    pcVar5 = acStack_128 + iVar1;
    iVar2 = (**(code **)(*(int *)this + 0xc))(this,pcVar5,param_2);
    if (iVar2 != -1) {
      pcVar5 = pcVar5 + iVar2;
      iVar3 = AddModuleAndId(this,pcVar5,param_3,param_4);
      if (iVar3 != -1) {
        iVar4 = (**(code **)(*(int *)this + 8))(this,pcVar5 + iVar3);
        if (iVar4 != -1) {
          iVar2 = iVar1 + iVar2 + iVar3 + iVar4;
          iVar1 = AddMessage(this,pcVar5 + iVar3 + iVar4,param_5,(ushort)iVar2);
          if (iVar1 != -1) {
            AddMessageToList(this,acStack_128,iVar2 + iVar1 & 0xffff,param_2);
            (**(code **)(**(int **)(this + 0x1c) + 8))();
          }
        }
      }
    }
  }
  return;
}

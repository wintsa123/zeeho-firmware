// 功能：实现 dump：输出日志或调试信息；调用 resourcemanager::BnTransportChannelCToS::dump、android::String8::String8、android::IPCThreadState::self、android::IPCThreadState::getCallingPid、android::IPCThreadState::getCallingUid，根据条件分支处理，返回处理结果。
// 名称：dump
// 地址：0x24910
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::BnTransportChannelCToS::dump(int, android::Vector<android::String16> const&) */

undefined4 __thiscall
resourcemanager::BnTransportChannelCToS::dump
          (BnTransportChannelCToS *this,int param_1,Vector *param_2)

{
  int iVar1;
  void *local_1c;

  local_1c = (void *)param_1;
  android::String8::String8((String8 *)&local_1c);
  android::IPCThreadState::self();
  android::IPCThreadState::getCallingPid();
  android::IPCThreadState::getCallingUid();
  android::String8::append((char *)&local_1c);
  (**(code **)(**(int **)(this + 0x10) + 4))(*(int **)(this + 0x10),param_2,(String8 *)&local_1c);
  if (local_1c == (void *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)((int)local_1c + -0xc);
  }
  write(param_1,local_1c,iVar1 - 1);
  android::String8::~String8((String8 *)&local_1c);
  return 0;
}

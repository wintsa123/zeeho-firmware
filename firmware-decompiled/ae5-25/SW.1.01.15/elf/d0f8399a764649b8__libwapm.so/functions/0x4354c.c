// 功能：功能未能确认；可见对 pthread_self、sprintf 的调用。
// 名称：AddThreadId
// 地址：0x4354c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TracePosix::AddThreadId(char*) const */

undefined4 __thiscall webrtc::TracePosix::AddThreadId(TracePosix *this,char *param_1)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  sprintf(param_1,"%10llu; ",(ulonglong)pVar1);
  return 0xc;
}

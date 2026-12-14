// 功能：实现 AddThreadId：设置、写入或发送数据；调用 webrtc::TracePosix::AddThreadId、pthread_self、sprintf，使用字符串 "%10llu;"，返回处理结果。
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

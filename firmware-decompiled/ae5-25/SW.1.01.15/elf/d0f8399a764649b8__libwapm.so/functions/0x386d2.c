// 功能：功能未能确认；可见函数指针操作。
// 名称：analysis_needed
// 地址：0x386d2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::analysis_needed(bool) const */

bool __thiscall webrtc::AudioProcessingImpl::analysis_needed(AudioProcessingImpl *this,bool param_1)

{
  int iVar1;
  bool bVar2;

  if ((param_1) || (iVar1 = (**(code **)(**(int **)(this + 0x20) + 4))(), iVar1 != 0)) {
    bVar2 = *(int *)(this + 0x3c) == 32000;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

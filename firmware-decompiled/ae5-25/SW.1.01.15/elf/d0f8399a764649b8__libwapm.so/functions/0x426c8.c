// 功能：功能未能确认；可见对 WriteToFile 的调用。
// 名称：Process
// 地址：0x426c8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::Process() */

undefined4 __thiscall webrtc::TraceImpl::Process(TraceImpl *this)

{
  int iVar1;

  iVar1 = (**(code **)(**(int **)(this + 0x1c) + 0x10))(*(int **)(this + 0x1c),1000);
  if (iVar1 == 1) {
    iVar1 = (**(code **)(**(int **)(this + 0x14) + 0x10))();
    if ((iVar1 != 0) || (*(int *)(this + 8) != 0)) {
      WriteToFile(this);
    }
  }
  else {
    (**(code **)(**(int **)(this + 0x14) + 0x20))();
  }
  return 1;
}

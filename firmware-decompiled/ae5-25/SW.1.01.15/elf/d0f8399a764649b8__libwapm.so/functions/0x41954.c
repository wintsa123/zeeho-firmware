// 功能：实现 PushBackImpl：设置、写入或发送数据；调用 webrtc::ListWrapper::PushBackImpl、Empty，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PushBackImpl
// 地址：0x41954
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::PushBackImpl(webrtc::ListItem*) */

void __thiscall webrtc::ListWrapper::PushBackImpl(ListWrapper *this,ListItem *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = Empty(this);
  iVar2 = *(int *)(this + 0x10);
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0xc);
    *(int *)(param_1 + 8) = iVar1;
    *(ListItem **)(iVar1 + 4) = param_1;
  }
  else {
    *(ListItem **)(this + 8) = param_1;
  }
  *(ListItem **)(this + 0xc) = param_1;
  *(int *)(this + 0x10) = iVar2 + 1;
  return;
}

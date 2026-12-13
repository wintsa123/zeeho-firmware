// 功能：构造 ClientRender 对象。
// 名称：ClientRender
// 地址：0x13e34
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientRender::ClientRender(char const*, video::VppID_e, video::MemMode_e) */

ClientRender * __thiscall video::ClientRender::ClientRender(ClientRender *this,char *param_1)

{
  Parameter *this_00;
  RemoteCall *this_01;
  Mutex *this_02;
  int iVar1;

  *(undefined ***)this = &PTR_getVersion_00025e58;
  *(undefined4 *)(this + 0x10) = 0;
  *(ClientRender **)(this + 8) = this + 8;
  *(ClientRender **)(this + 0xc) = this + 8;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this_00 = operator_new(0x18);
  Parameter::Parameter(this_00,0x200);
  Parameter::writeInt((int)this_00);
  Parameter::writeInt((int)this_00);
  this_01 = operator_new(0x1c);
  XOSAL::RemoteCall::RemoteCall
            (this_01,"VideoRenderService","VideoRender",param_1,(Notifier *)0x0,false,this_00,
             (Parameter **)0x0);
  iVar1 = *(int *)this_00;
  *(RemoteCall **)(this + 4) = this_01;
  (**(code **)(iVar1 + 4))(this_00);
  iVar1 = XOSAL::RemoteCall::initCheck();
  if (iVar1 == 0) {
    this_02 = operator_new(4);
    XOSAL::Mutex::Mutex(this_02);
    *(Mutex **)(this + 0x14) = this_02;
    *(undefined4 *)(this + 0x18) = 1;
    return this;
  }
  return this;
}

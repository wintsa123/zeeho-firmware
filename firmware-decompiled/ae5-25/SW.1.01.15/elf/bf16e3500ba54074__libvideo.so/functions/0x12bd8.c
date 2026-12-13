// 功能：构造 ClientDecoder 对象。
// 名称：ClientDecoder
// 地址：0x12bd8
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientDecoder::ClientDecoder(char const*, video::MediaParam_s*) */

ClientDecoder * __thiscall
video::ClientDecoder::ClientDecoder(ClientDecoder *this,char *param_1,MediaParam_s *param_2)

{
  Parameter *this_00;
  RemoteCall *this_01;
  int iVar1;

  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getVersion_00025e14;
  *(undefined4 *)(this + 0x10) = 0;
  this_00 = operator_new(0x18);
  Parameter::Parameter(this_00,0x200);
  Parameter::write(this_00,(int)param_2);
  this_01 = operator_new(0x1c);
  XOSAL::RemoteCall::RemoteCall
            (this_01,"VideoDecoderService","VideoDecoder",param_1,(Notifier *)0x0,false,this_00,
             (Parameter **)0x0);
  iVar1 = *(int *)this_00;
  *(RemoteCall **)(this + 4) = this_01;
  (**(code **)(iVar1 + 4))(this_00);
  return this;
}

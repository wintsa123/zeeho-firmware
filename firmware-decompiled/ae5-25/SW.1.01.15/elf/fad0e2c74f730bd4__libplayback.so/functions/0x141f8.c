// 功能：构造 ClientMetaData 对象。
// 名称：ClientMetaData
// 地址：0x141f8
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientMetaData::ClientMetaData(char const*) */

ClientMetaData * __thiscall
playback::ClientMetaData::ClientMetaData(ClientMetaData *this,char *param_1)

{
  RemoteCall *this_00;

  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_setUrl_00025d44;
  this_00 = operator_new(0x1c);
  XOSAL::RemoteCall::RemoteCall
            (this_00,"MetaDataService","FfmpeMetaData",param_1,(Notifier *)0x0,false,
             (Parameter *)0x0,(Parameter **)0x0);
  *(RemoteCall **)(this + 4) = this_00;
  return this;
}

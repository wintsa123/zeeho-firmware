// 功能：QFunnyPlayerSession：判断是否为 VideoAvailable。
// 名称：isVideoAvailable
// 地址：0x1b50c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::isVideoAvailable() const */

bool __thiscall QFunnyPlayerSession::isVideoAvailable(QFunnyPlayerSession *this)

{
  return *(int *)(*(int *)(this + 8) + 0x44) != 0;
}

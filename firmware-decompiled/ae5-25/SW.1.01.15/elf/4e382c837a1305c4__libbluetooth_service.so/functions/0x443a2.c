// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x443a2
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::vector<_DeviceProfileConnectInform, std::allocator<_DeviceProfileConnectInform> >::~vector()
    */

vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>> * __thiscall
std::vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>>::~vector
          (vector<_DeviceProfileConnectInform,std::allocator<_DeviceProfileConnectInform>> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}

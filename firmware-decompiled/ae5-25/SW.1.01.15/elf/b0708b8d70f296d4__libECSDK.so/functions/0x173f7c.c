// 功能：构造 Reader 对象。
// 名称：Reader
// 地址：0x173f7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Reader::Reader(Json::Features const&) */

Reader * __thiscall Json::Reader::Reader(Reader *this,Features *param_1)

{
  undefined4 uVar1;

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  std::_Deque_base<Json::Value*,std::allocator<Json::Value*>>::_M_initialize_map
            ((_Deque_base<Json::Value*,std::allocator<Json::Value*>> *)this,0);
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  std::_Deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::
  _M_initialize_map((_Deque_base<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)
                    (this + 0x28),0);
  this[0x58] = (Reader)0x0;
  this[0x84] = (Reader)0x0;
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x94) = uVar1;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  this[0x98] = (Reader)0x0;
  *(Reader **)(this + 0x50) = this + 0x58;
  *(Reader **)(this + 0x7c) = this + 0x84;
  return this;
}

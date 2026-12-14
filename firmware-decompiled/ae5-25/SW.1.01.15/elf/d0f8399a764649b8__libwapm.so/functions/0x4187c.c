// 功能：实现 Empty：检查条件或比较数据并返回判断结果；调用 webrtc::ListWrapper::Empty，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Empty
// 地址：0x4187c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::Empty() const */

bool __thiscall webrtc::ListWrapper::Empty(ListWrapper *this)

{
  if (*(int *)(this + 8) == 0) {
    return *(int *)(this + 0xc) == 0;
  }
  return false;
}

// 功能：析构 ImplAudioPlayerAdapter 对象。
// 名称：~ImplAudioPlayerAdapter
// 地址：0x19000
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAdapter::~ImplAudioPlayerAdapter() */

ImplAudioPlayerAdapter * __thiscall
ImplAudioPlayerAdapter::~ImplAudioPlayerAdapter(ImplAudioPlayerAdapter *this)

{
  if (*(int **)this != (int *)0x0) {
    (**(code **)(**(int **)this + 4))();
  }
  return this;
}

// 功能：功能未能确认；可见将 0 写入 this 偏移 8 处的操作。
// 名称：destroy
// 地址：0x190e0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAdapter::destroy() */

void __thiscall ImplAudioPlayerAdapter::destroy(ImplAudioPlayerAdapter *this)

{
  (**(code **)(**(int **)this + 0xc))();
  this[5] = (ImplAudioPlayerAdapter)0x0;
  *(undefined4 *)(this + 8) = 0;
  return;
}

// 功能：BpBinder：判断是否为 BinderAlive。
// 名称：isBinderAlive
// 地址：0x295dc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::isBinderAlive() const */

bool __thiscall android::BpBinder::isBinderAlive(BpBinder *this)

{
  return *(int *)(this + 0x20) != 0;
}

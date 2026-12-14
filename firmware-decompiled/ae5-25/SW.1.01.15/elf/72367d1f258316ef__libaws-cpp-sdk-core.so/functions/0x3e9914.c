// 功能：把 JsonView 当前节点解释为 64 位整数：先取 AsDouble 的浮点值，再经 __aeabi_d2lz 向零截断为 int64_t。
// 名称：AsInt64
// 地址：0x3e9914
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::AsInt64() const */

undefined8 __thiscall Aws::Crt::JsonView::AsInt64(JsonView *this)

{
  undefined8 uVar1;

  uVar1 = AsDouble(this);
  uVar1 = __aeabi_d2lz((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  return uVar1;
}

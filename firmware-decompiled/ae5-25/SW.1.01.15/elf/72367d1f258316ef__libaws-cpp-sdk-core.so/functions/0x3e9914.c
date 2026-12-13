// 功能：功能未能确认；可见对 AsDouble、__aeabi_d2lz 的调用。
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

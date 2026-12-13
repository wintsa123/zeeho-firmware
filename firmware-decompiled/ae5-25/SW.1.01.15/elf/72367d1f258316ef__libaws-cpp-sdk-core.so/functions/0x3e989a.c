// 功能：功能未能确认；可见对 AsDouble 的调用。
// 名称：AsInteger
// 地址：0x3e989a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::AsInteger() const */

undefined4 __thiscall Aws::Crt::JsonView::AsInteger(JsonView *this)

{
  undefined4 uVar1;
  undefined4 extraout_s1;

  uVar1 = AsDouble(this);
  return (int)(longlong)(double)CONCAT44(extraout_s1,uVar1);
}

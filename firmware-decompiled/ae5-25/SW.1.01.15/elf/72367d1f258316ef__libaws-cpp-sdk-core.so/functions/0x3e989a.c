// 功能：把 JsonView 当前节点解释为整数：先取 AsDouble 的浮点结果，再向零截断转换为 int。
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

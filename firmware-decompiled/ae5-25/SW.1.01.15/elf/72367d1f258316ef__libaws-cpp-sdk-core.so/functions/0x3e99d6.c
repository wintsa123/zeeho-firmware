// 功能：功能未能确认；可见对 aws_json_value_get_number 的调用。
// 名称：AsDouble
// 地址：0x3e99d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::AsDouble() const */

undefined4 __thiscall Aws::Crt::JsonView::AsDouble(JsonView *this)

{
  int iVar1;
  undefined4 local_10 [2];

  if ((*(int *)this == 0) ||
     (iVar1 = aws_json_value_get_number(*(undefined4 *)this,local_10), iVar1 != 0)) {
    local_10[0] = 0;
  }
  return local_10[0];
}

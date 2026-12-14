// 功能：把 JsonView 当前节点解释为布尔值：节点存在且 aws_json_value_get_boolean 成功时返回该值，否则返回 false。
// 名称：AsBool
// 地址：0x3e980c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::AsBool() const */

undefined1 __thiscall Aws::Crt::JsonView::AsBool(JsonView *this)

{
  int iVar1;
  undefined1 local_9;

  if (*(int *)this != 0) {
    local_9 = 0;
    iVar1 = aws_json_value_get_boolean(*(undefined4 *)this,&local_9);
    if (iVar1 == 0) {
      return local_9;
    }
  }
  return 0;
}

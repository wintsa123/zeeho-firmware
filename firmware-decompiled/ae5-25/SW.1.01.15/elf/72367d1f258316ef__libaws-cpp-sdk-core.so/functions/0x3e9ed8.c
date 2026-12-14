// 功能：判断当前 JsonView 底层值是否为 JSON 对象：委托 aws_json_value_is_object 返回布尔结果。
// 名称：IsObject
// 地址：0x3e9ed8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::IsObject() const */

undefined4 __thiscall Aws::Crt::JsonView::IsObject(JsonView *this)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)this == 0) || (iVar1 = aws_json_value_is_object(*(undefined4 *)this), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

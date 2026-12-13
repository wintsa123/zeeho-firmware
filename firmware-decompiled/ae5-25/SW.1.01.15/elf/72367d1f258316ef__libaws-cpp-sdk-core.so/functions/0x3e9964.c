// 功能：功能未能确认；可见对 aws_byte_cursor_from_c_str、aws_json_value_get_from_object 的调用。
// 名称：GetDouble
// 地址：0x3e9964
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetDouble(char const*) const */

undefined4 __thiscall Aws::Crt::JsonView::GetDouble(JsonView *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_28 [3];
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;

  if (*(int *)this != 0) {
    uVar2 = *(undefined4 *)this;
    aws_byte_cursor_from_c_str(&local_1c,param_1);
    local_14 = aws_json_value_get_from_object(uVar2,local_1c,uStack_18);
    if ((local_14 != 0) && (iVar1 = aws_json_value_get_number(local_14,local_28), iVar1 == 0)) {
      return local_28[0];
    }
  }
  return 0;
}

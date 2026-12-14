// 功能：按 C 字符串键检查 JSON 对象是否包含成员：用 aws_json_value_get_from_object 查询，返回是否找到对应 aws_json_value。
// 名称：KeyExists
// 地址：0x3e9e90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::KeyExists(char const*) const */

bool __thiscall Aws::Crt::JsonView::KeyExists(JsonView *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 local_18;
  undefined4 uStack_14;

  if (*(int *)this == 0) {
    bVar3 = false;
  }
  else {
    uVar2 = *(undefined4 *)this;
    aws_byte_cursor_from_c_str(&local_18,param_1);
    iVar1 = aws_json_value_get_from_object(uVar2,local_18,uStack_14);
    bVar3 = iVar1 != 0;
  }
  return bVar3;
}

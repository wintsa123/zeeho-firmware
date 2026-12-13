// 功能：功能未能确认；可见对 aws_signable_get_property、aws_byte_buf_append_dynamic 的调用。
// 名称：FUN_0040d420
// 地址：0x40d420
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040d420(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];
  int local_10;
  undefined4 local_c;

  local_c = *(undefined4 *)(param_1 + 4);
  local_10 = param_1 + 0xe0;
  aws_signable_get_property(local_c,g_aws_http_method_property_name,auStack_18);
  iVar1 = aws_byte_buf_append_dynamic(local_10,auStack_18);
  if (iVar1 == 0) {
    iVar1 = aws_byte_buf_append_byte_dynamic(local_10,10);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

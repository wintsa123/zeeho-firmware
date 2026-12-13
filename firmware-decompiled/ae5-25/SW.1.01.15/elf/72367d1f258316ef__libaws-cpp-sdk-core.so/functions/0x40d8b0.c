// 功能：功能未能确认；可见对 aws_byte_buf_append_dynamic、aws_byte_buf_append_byte_dynamic 的调用。
// 名称：FUN_0040d8b0
// 地址：0x40d8b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040d8b0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_byte_buf_append_dynamic(param_2,param_1);
  if (iVar1 == 0) {
    iVar1 = aws_byte_buf_append_byte_dynamic(param_2,0x3d);
    if (iVar1 == 0) {
      iVar1 = aws_byte_buf_append_dynamic(param_2,param_1 + 8);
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
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

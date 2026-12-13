// 功能：功能未能确认；可见对 aws_byte_buf_reserve_relative、aws_byte_buf_append_with_lookup 的调用。
// 名称：FUN_0040d488
// 地址：0x40d488
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040d488(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_byte_buf_reserve_relative(param_1,*param_2);
  if (iVar1 == 0) {
    iVar1 = aws_byte_buf_append_with_lookup(param_1,param_2,param_3);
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

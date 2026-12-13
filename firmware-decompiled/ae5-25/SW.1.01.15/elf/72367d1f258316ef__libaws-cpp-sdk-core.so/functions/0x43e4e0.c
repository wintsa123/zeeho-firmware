// 功能：功能未能确认；函数体调用了 FUN_0043e1a4。
// 名称：aws_h2_validate_stream_id
// 地址：0x43e4e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_h2_validate_stream_id(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_1 < 0)) {
    uVar1 = FUN_0043e1a4(0x22);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

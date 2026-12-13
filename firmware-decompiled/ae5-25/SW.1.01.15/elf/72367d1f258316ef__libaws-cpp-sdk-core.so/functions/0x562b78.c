// 功能：功能未能确认；可见对 aws_utf8_decoder_reset 的调用。
// 名称：aws_utf8_decoder_finalize
// 地址：0x562b78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_utf8_decoder_finalize(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = *(char *)(param_1 + 0xc);
  aws_utf8_decoder_reset(param_1);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00561b58(0x36);
  }
  return uVar2;
}

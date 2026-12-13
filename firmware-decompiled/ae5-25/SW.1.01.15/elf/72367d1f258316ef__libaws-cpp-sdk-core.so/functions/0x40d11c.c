// 功能：功能未能确认；可见对 aws_byte_buf_append_dynamic 的调用。
// 名称：FUN_0040d11c
// 地址：0x40d11c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040d11c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [8];

  iVar1 = FUN_0040cfd4(param_1,auStack_10);
  if (iVar1 == 0) {
    uVar2 = aws_byte_buf_append_dynamic(param_2,auStack_10);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

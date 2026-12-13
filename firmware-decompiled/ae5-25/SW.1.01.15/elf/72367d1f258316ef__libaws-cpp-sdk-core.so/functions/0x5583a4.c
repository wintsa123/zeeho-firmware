// 功能：功能未能确认；可见对 aws_byte_cursor_advance 的调用。
// 名称：FUN_005583a4
// 地址：0x5583a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_005583a4(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 auStack_18 [8];
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  cVar1 = FUN_005582f4(param_1,param_2);
  if (cVar1 == '\x01') {
    aws_byte_cursor_advance(auStack_18,local_10,1);
    FUN_00558374(local_c,local_10);
  }
  return cVar1 == '\x01';
}

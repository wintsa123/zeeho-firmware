// 功能：实现 uuid_variant：处理相关业务逻辑；调用 FUN_00011c18，根据条件分支处理，返回处理结果。
// 名称：uuid_variant
// 地址：0x11d50
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

undefined4 uuid_variant(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_18 [8];
  ushort local_10;

  FUN_00011c18(param_1,auStack_18);
  if ((int)((uint)local_10 << 0x10) < 0) {
    if ((int)((uint)local_10 << 0x11) < 0) {
      if ((local_10 & 0x2000) == 0) {
        uVar1 = 2;
      }
      else {
        uVar1 = 3;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

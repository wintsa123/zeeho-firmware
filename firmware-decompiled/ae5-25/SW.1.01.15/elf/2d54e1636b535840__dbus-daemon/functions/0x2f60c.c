// 功能：功能未能确认；函数体调用了 FUN_00031e64、FUN_00034d90。
// 名称：FUN_0002f60c
// 地址：0x2f60c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002f60c(int param_1)

{
  uint local_c;

  FUN_00031e64(&local_c,0);
  *(uint *)(param_1 + 0xc) =
       local_c << 0x18 | (local_c >> 8 & 0xff) << 0x10 | (local_c >> 0x10 & 0xff) << 8 |
       local_c >> 0x18;
  FUN_00034d90(param_1,0xc);
  return;
}

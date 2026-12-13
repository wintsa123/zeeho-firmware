// 功能：功能未能确认；可见调用方 s2n_connection_wipe。
// 名称：FUN_004acce4
// 地址：0x4acce4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004acce4(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = FUN_004ac76c(param_1);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// 功能：功能未能确认；函数体调用了 FUN_004a3d48、FUN_004fbab4。
// 名称：s2n_connection_prefer_low_latency
// 地址：0x4a3f9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_connection_prefer_low_latency(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = FUN_004a3d48(param_1,0x59b);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// 功能：功能未能确认；函数体调用了 FUN_0003a7c0。
// 名称：FUN_00025a5a
// 地址：0x25a5a
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00025a5a(int param_1)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",param_1 + 0x19,"src/ServerSink.cpp","getTotalBufferSize",
               0x1d9,"bad state\n");
  return 0xffffd8f1;
}

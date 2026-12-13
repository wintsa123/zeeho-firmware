// 功能：功能未能确认；可见对 SOBJ_Show_Info 的调用。
// 名称：IPC_SobjCallBk_SOBJ_Show_InfoFunc_Handler
// 地址：0x1ec80
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_SobjCallBk_SOBJ_Show_InfoFunc_Handler(int param_1)

{
  SOBJ_Show_Info(*(undefined4 *)(param_1 + 0x10));
  return 0;
}

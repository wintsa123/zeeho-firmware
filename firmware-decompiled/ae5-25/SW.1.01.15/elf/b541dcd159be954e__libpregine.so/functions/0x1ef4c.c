// 功能：功能未能确认；可见对 SOBJ_Finalize 的调用。
// 名称：IPC_SobjCallBk_FinalizeFunc_Handler
// 地址：0x1ef4c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void IPC_SobjCallBk_FinalizeFunc_Handler(int param_1)

{
  undefined4 uVar1;

  uVar1 = SOBJ_Finalize();
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}

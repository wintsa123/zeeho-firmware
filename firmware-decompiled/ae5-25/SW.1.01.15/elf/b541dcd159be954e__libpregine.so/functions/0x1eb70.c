// 功能：功能未能确认；可见对 SOBJ_UnRegisterVOD 的调用。
// 名称：IPC_SobjCallBk_UnRegisterVODFunc_Handler
// 地址：0x1eb70
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_SobjCallBk_UnRegisterVODFunc_Handler(int param_1)

{
  undefined4 uVar1;

  uVar1 = SOBJ_UnRegisterVOD(0);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}

// 功能：功能未能确认；可见对 SOBJ_GetFileReadPtr 的调用。
// 名称：IPC_SobjCallBk_GetFileReadPtrFunc_Handler
// 地址：0x1eee0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_SobjCallBk_GetFileReadPtrFunc_Handler(int param_1)

{
  undefined8 uVar1;

  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 4) = 0xfffffff2;
    return 0;
  }
  uVar1 = SOBJ_GetFileReadPtr();
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  return 0;
}

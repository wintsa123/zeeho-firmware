// 功能：实现 IPC_SobjCallBk_FinalizeFunc_Handler：清理、释放相关资源或注销对象；调用 SOBJ_Finalize，读写参数对象字段。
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

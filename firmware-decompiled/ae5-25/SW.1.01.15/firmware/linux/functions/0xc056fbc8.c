// 功能：功能未能确认；可见对 gckDEBUGFS_DIR_RemoveFiles、gckDEBUGFS_DIR_Deinit 的调用。
// 名称：_DefaultAllocatorDebugfsCleanup
// 地址：0xc056fbc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void _DefaultAllocatorDebugfsCleanup(int param_1)

{
  gckDEBUGFS_DIR_RemoveFiles(param_1 + 0x18,&DAT_c08211a0,1);
  gckDEBUGFS_DIR_Deinit(param_1 + 0x18);
  return;
}

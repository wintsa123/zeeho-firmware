// 功能：功能未能确认；可见对 gckDEBUGFS_DIR_Init、gckDEBUGFS_DIR_CreateFiles 的调用。
// 名称：_DefaultAllocatorDebugfsInit
// 地址：0xc056fbe8
// 组件：Linux
// 反编译器：Ghidra 12.2

void _DefaultAllocatorDebugfsInit(int param_1,undefined4 *param_2)

{
  gckDEBUGFS_DIR_Init(param_1 + 0x18,*param_2,"default");
  gckDEBUGFS_DIR_CreateFiles(param_1 + 0x18,&DAT_c08211a0,1,param_1);
  return;
}

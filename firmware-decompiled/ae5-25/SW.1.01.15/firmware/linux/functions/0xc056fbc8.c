// 功能：清理默认分配器的 debugfs 节点：删除注册文件并释放该目录。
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

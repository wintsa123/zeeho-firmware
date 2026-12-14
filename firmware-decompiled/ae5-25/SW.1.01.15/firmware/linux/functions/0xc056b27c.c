// 功能：检查 galcore 硬件模块访问许可：模块外部时钟关闭时打印 External clock off 并返回 0；需要时执行数据同步屏障并检查内部时钟状态，允许则返回 1。
// 名称：_AllowAccess
// 地址：0xc056b27c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _AllowAccess(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + param_2 * 4 + 0x94) == 0) {
    gckOS_Print("[galcore]: %s(%d) External clock off","_AllowAccess",0x22e);
    return 0;
  }
  if ((param_3 == 0) ||
     (DataSynchronizationBarrier(0xf),
     (**(uint **)(*(int *)(param_1 + 4) + param_2 * 4 + 100) & 3) != 3)) {
    return 1;
  }
  gckOS_Print("[galcore]: %s(%d) Internal clock off","_AllowAccess",0x23e);
  return 0;
}

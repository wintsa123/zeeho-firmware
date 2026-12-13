// 功能：功能未能确认；可见对 gckOS_Print、DataSynchronizationBarrier 的调用。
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

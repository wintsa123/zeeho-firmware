// 功能：功能未能确认；可见对 fat_flush_inodes、congestion_wait 的调用。
// 名称：fat_file_release
// 地址：0xc04d9084
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat_file_release(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((*(int *)(param_2 + 0x20) << 0x1e < 0) &&
     (iVar1 = *(int *)(param_1 + 0x1c),
     (int)((uint)*(byte *)(*(int *)(iVar1 + 600) + 0x79) << 0x1f) < 0)) {
    fat_flush_inodes(iVar1,param_1,0,iVar1,param_4);
    congestion_wait(0,10);
    return 0;
  }
  return 0;
}

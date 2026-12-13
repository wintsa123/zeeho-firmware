// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckKERNEL_QueryGPUAddress
// 地址：0xc05714d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckKERNEL_QueryGPUAddress(int param_1,uint param_2,int *param_3,undefined4 param_4)

{
  int iVar1;

  gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xcc),0xffffffff,param_4
                     ,param_4);
  iVar1 = *(int *)(param_1 + 0xc4);
  while( true ) {
    if (iVar1 == 0) {
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xcc));
      return 0xfffffff3;
    }
    if ((*(uint *)(iVar1 + 0x18) <= param_2) &&
       (param_2 < *(uint *)(iVar1 + 0x18) + *(int *)(iVar1 + 0x10) * 0x1000)) break;
    iVar1 = *(int *)(iVar1 + 0x20);
  }
  *param_3 = iVar1;
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xcc));
  return 0;
}

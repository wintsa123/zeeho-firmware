// 功能：功能未能确认；可见对 gckOS_DeleteMutex、gckOS_FreeNonPagedMemory 的调用。
// 名称：gckFENCE_Destory
// 地址：0xc05730f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckFENCE_Destory(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2[3] != 0) {
    gckOS_DeleteMutex();
  }
  if (param_2[1] != 0) {
    gckOS_FreeNonPagedMemory(param_1,0x1000,*param_2,param_2[1],param_4);
  }
  gckOS_Free(param_1,param_2);
  return 0;
}

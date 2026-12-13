// 功能：功能未能确认；可见对 gckOS_Free、gckOS_DeleteMutex 的调用。
// 名称：gckKERNEL_DestroyIntegerDatabase
// 地址：0xc0571a50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckKERNEL_DestroyIntegerDatabase(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 0xffffffff;
  }
  gckOS_Free(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 4));
  *(undefined4 *)(param_2 + 4) = 0;
  gckOS_DeleteMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 8));
  gckOS_Free(*(undefined4 *)(param_1 + 4),param_2);
  return 0;
}

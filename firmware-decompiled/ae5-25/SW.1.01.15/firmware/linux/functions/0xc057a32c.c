// 功能：功能未能确认；可见对 gckOS_Free 的调用。
// 名称：gckVIDMEM_DestroyVirtual
// 地址：0xc057a32c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckVIDMEM_DestroyVirtual(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  gckOS_Free(*(undefined4 *)(*param_1 + 4),param_1,param_3,*param_1,param_4);
  return 0;
}

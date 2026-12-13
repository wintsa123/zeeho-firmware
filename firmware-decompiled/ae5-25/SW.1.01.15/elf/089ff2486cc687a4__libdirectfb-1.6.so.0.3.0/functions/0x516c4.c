// 功能：功能未能确认；可见对 dfb_layer_context_lock、fusion_vector_remove 的调用。
// 名称：dfb_layer_context_remove_region
// 地址：0x516c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_context_remove_region(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;

  iVar1 = dfb_layer_context_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  iVar1 = *(int *)(param_1 + 0x100) + -1;
  if (-1 < iVar1) {
    piVar2 = (int *)(*(int *)(param_1 + 0xfc) + *(int *)(param_1 + 0x100) * 4);
    do {
      piVar2 = piVar2 + -1;
      if (param_2 == *piVar2) {
        fusion_vector_remove(param_1 + 0xf8);
        if (*(int *)(param_1 + 0x10c) == param_2) {
          *(undefined4 *)(param_1 + 0x10c) = 0;
        }
        break;
      }
      bVar3 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar3);
  }
  dfb_layer_context_unlock(param_1);
  return 0;
}

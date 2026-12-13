// 功能：功能未能确认；可见对 direct_calloc、direct_free 的调用。
// 名称：fusion_hash_create_local
// 地址：0x16154
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_hash_create_local(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;

  if (param_4 == (int *)0x0) {
    return 0x192fa3ab;
  }
  if (param_3 < 0xb) {
    param_3 = 0xb;
  }
  iVar1 = direct_calloc(1,0x24);
  if (iVar1 == 0) {
    return 0x192fa3b2;
  }
  *(undefined4 *)(iVar1 + 8) = param_1;
  *(int *)(iVar1 + 0x10) = param_3;
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  *(undefined1 *)(iVar1 + 4) = 1;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  iVar2 = direct_calloc(param_3,4);
  *(int *)(iVar1 + 0x18) = iVar2;
  if (iVar2 == 0) {
    direct_free(iVar1);
    return 0x192fa3b2;
  }
  *param_4 = iVar1;
  return 0;
}

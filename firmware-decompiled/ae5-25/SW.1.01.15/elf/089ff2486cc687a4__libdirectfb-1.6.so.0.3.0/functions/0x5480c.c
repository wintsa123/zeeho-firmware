// 功能：功能未能确认。
// 名称：dfb_layer_id_translated
// 地址：0x5480c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_id_translated(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(dfb_config + 0xb0);
  if (iVar2 < 1) {
    return *(int *)*param_1;
  }
  iVar1 = *(int *)*param_1;
  if (DAT_000c0c5c <= iVar2) {
    return iVar1;
  }
  if (iVar1 == 0) {
    return iVar2;
  }
  if (iVar1 == iVar2) {
    iVar1 = 0;
  }
  return iVar1;
}

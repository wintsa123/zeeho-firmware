// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dfb_layer_id_translate
// 地址：0x5484c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_id_translate(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(dfb_config + 0xb0);
  if ((0 < iVar1) && (iVar1 < DAT_000c0c5c)) {
    if (param_1 == 0) {
      return iVar1;
    }
    if (iVar1 == param_1) {
      param_1 = 0;
    }
  }
  return param_1;
}

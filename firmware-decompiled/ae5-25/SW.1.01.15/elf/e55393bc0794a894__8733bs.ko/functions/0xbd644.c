// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x128 处的操作。
// 名称：cnv_efuse_state_87xx
// 地址：0xbd644
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cnv_efuse_state_87xx(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x128);
  if (uVar1 == param_2 || 2 < uVar1) {
    return 0x44;
  }
  if (param_2 == 1) {
    if (uVar1 == 2) {
      return 0x44;
    }
  }
  else if (uVar1 == 0 && param_2 == 2) {
    return 0x44;
  }
  *(uint *)(param_1 + 0x128) = param_2;
  return 0;
}

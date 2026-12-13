// 功能：功能未能确认；检查 _DAT_f0800018 与掩码 0x4000 按位与的结果是否为零。
// 名称：psu_display_venc_vdacif_mode
// 地址：0xc041bd7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint psu_display_venc_vdacif_mode(void)

{
  uint uVar1;

  uVar1 = 0;
  if ((_DAT_f0800018 & 0x4000) != 0) {
    uVar1 = _DAT_f080001c & 1;
  }
  return uVar1;
}

// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：fat16_ent_get
// 地址：0xc04d8034
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fat16_ent_get(int param_1)

{
  uint uVar1;

  uVar1 = (uint)**(ushort **)(param_1 + 4);
  if ((int)*(ushort **)(param_1 + 4) << 0x1f < 0) {
    warn_slowpath_null("fs/fat/fatent.c",0x8a);
  }
  if (0xfff6 < uVar1) {
    uVar1 = 0xfffffff;
  }
  return uVar1;
}

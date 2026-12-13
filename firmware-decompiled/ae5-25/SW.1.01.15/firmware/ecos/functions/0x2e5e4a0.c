// 功能：功能未能确认；检查条件 param_1 < 0x101。
// 名称：FUN_ram_02e5e4a0
// 地址：0x2e5e4a0
// 组件：eCos
// 反编译器：Ghidra 12.2

ushort FUN_ram_02e5e4a0(uint param_1)

{
  ushort uVar1;
  int unaff_gp;

  if (param_1 < 0x101) {
    uVar1 = *(ushort *)(*(int *)(unaff_gp + 0x1260) + param_1 * 2);
    return uVar1 << 8 | uVar1 >> 8;
  }
  FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_mem.c","DSP_GetDspParam",0x5ae);
  FUN_ram_02e6869e("invalid offset:%d\n",param_1);
  return 5;
}

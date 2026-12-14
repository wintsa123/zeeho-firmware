// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e7700c，根据条件分支处理。
// 名称：FUN_ram_02e5e398
// 地址：0x2e5e398
// 组件：eCos
// 反编译器：Ghidra 12.2

ushort FUN_ram_02e5e398(uint param_1)

{
  ushort uVar1;
  int unaff_gp;

  if (param_1 < 0x281) {
    uVar1 = *(ushort *)(*(int *)(unaff_gp + 0x1268) + param_1 * 2);
    return uVar1 << 8 | uVar1 >> 8;
  }
  FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e7700c,"dsp_mem.c","DSP_GetAppParam",0x584);
  FUN_ram_02e6869e("invalid offset:%d\n",param_1);
  return 4;
}

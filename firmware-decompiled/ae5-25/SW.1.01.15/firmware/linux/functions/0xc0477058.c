// 功能：功能未能确认；可见对 zone_watermark_ok、__zone_watermark_ok 的调用。
// 名称：__compaction_suitable
// 地址：0xc0477058
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__compaction_suitable(int *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int extraout_r2;

  if (param_2 == 0xffffffff) {
    return 4;
  }
  iVar1 = zone_watermark_ok(param_1,param_2,param_1[param_3 & 3],param_4,param_3);
  if (iVar1 != 0) {
    return 8;
  }
  iVar1 = extraout_r2;
  if (3 < (int)param_2) {
    iVar1 = param_1[1];
  }
  if ((int)param_2 < 4) {
    iVar1 = *param_1;
  }
  iVar1 = __zone_watermark_ok(param_1,0,iVar1 + (2 << (param_2 & 0xff)),param_4,0x80,param_5);
  if (iVar1 == 0) {
    return 1;
  }
  return 4;
}

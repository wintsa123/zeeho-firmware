// 功能：校验 RTC 时间结构合法性：检查 tm_year、tm_mon、tm_mday、tm_hour、tm_min、tm_sec、tm_wday 等字段范围，越界返回 -EINVAL。
// 名称：rtc_valid_tm
// 地址：0xc05e94a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtc_valid_tm(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = param_1[5];
  if (((int)uVar3 < 0x46) || (uVar1 = param_1[4], 0xb < uVar1)) {
    return 0xffffffea;
  }
  if (0 < (int)param_1[3]) {
    iVar4 = uVar3 + 0x76c;
    uVar2 = (uint)(byte)(&DAT_c06f32ec)[uVar1];
    if (((((uVar3 & 3) == 0) &&
         (0x28f5c28 < ((uint)(iVar4 * -0x3d70a3d7) >> 2 | uVar3 * 0x40000000))) ||
        (((uint)(iVar4 * -0x3d70a3d7) >> 4 | iVar4 * -0x70000000) < 0xa3d70b)) && (uVar1 == 1)) {
      uVar2 = uVar2 + 1;
    }
    if ((((int)param_1[3] <= (int)uVar2) && (param_1[2] < 0x18)) && (param_1[1] < 0x3c)) {
      if (*param_1 < 0x3c) {
        return 0;
      }
      return 0xffffffea;
    }
  }
  return 0xffffffea;
}

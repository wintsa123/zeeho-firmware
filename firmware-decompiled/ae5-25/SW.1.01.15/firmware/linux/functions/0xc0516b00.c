// 功能：推进 scatterlist 游标指定字节数：当前段不足时跳到下一段并扣减，落在段内时更新页内偏移与长度，越过末尾时触发告警并返回 NULL。
// 名称：sg_advance
// 地址：0xc0516b00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * sg_advance(uint *param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;

  do {
    uVar2 = param_1[2];
    if (param_2 < uVar2) {
      if (param_1 != (uint *)0x0 || param_2 == 0) {
        if (param_1 == (uint *)0x0) {
          return (uint *)0x0;
        }
        param_1[2] = uVar2 - param_2;
        param_2 = param_2 + param_1[1];
        param_1[1] = param_2;
        if (0xfff < param_2) {
          if ((_DAT_c08424f8 & 3) != 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc0516b78);
            (*pcVar1)();
          }
          *param_1 = *param_1 & 3 |
                     _DAT_c08424f8 +
                     ((param_2 >> 0xc) + ((int)((*param_1 & 0xfffffffc) - _DAT_c08424f8) >> 5)) *
                     0x20;
          param_1[1] = param_2 & 0xfff;
        }
        return param_1;
      }
      goto LAB_c0516b66;
    }
    param_2 = param_2 - uVar2;
    param_1 = (uint *)sg_next();
  } while (param_1 != (uint *)0x0);
  if (param_2 == 0) {
    return (uint *)0x0;
  }
LAB_c0516b66:
  warn_slowpath_null("crypto/cryptodev/util.c",0x26);
  return (uint *)0x0;
}

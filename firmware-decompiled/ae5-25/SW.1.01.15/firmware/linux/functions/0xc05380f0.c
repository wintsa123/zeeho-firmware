// 功能：功能未能确认；可见对 __memzero、software_udf 的调用。
// 名称：sg_init_one
// 地址：0xc05380f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sg_init_one(uint *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;

  __memzero(param_1,0x10);
  *param_1 = *param_1 & 0xfffffffe | 2;
  uVar2 = _DAT_c08424f8 + (param_2 + 0x40000000 >> 0xc) * 0x20;
  if ((_DAT_c08424f8 & 3) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0538132);
    (*pcVar1)();
  }
  param_1[2] = param_3;
  *param_1 = uVar2 | 2;
  param_1[1] = param_2 & 0xfff;
  return;
}

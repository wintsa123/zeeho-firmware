// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：sd_major
// 地址：0xc05a0b1c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sd_major(int param_1)

{
  code *pcVar1;

  if (7 < param_1) {
    if (param_1 == 0x10) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05a0b32);
      (*pcVar1)();
    }
    return param_1 + 0x78;
  }
  if (param_1 == 0) {
    return 8;
  }
  return param_1 + 0x40;
}

// 功能：功能未能确认；可见对 software_udf、vfp_save_state 的调用。
// 名称：kernel_neon_begin
// 地址：0xc0409cc4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kernel_neon_begin(void)

{
  code *pcVar1;
  uint in_fpexc;
  undefined1 auStack_88 [128];

  if ((*(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) & 0x1fff00) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0409d06);
    (*pcVar1)();
  }
  if ((_DAT_c0836040 == ((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xf8) || (_DAT_c0836040 != 0)) {
    vfp_save_state(_DAT_c0836040,in_fpexc | 0x40000000);
  }
  _DAT_c0836040 = 0;
  return;
}

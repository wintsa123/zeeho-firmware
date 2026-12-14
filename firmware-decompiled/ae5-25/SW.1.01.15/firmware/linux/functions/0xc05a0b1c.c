// 功能：把 sd 的索引映射为块设备主设备号：0 返回 8，1..7 加 0x40，8 以上加 0x78，超范围触发 UDF 保护路径。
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

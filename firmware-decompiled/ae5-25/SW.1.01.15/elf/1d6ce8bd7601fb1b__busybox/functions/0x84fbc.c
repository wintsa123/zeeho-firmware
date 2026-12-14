// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0009bf2c、FUN_0008a150、FUN_0008c138、software_interrupt、coprocessor_movefromRt，操作全局量 DAT_000daf8c。
// 名称：FUN_00084fbc
// 地址：0x84fbc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00084fbc(void)

{
  code *pcVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  FUN_0009bf2c(6);
  FUN_0008a150(0);
  FUN_0008c138(&DAT_000daf8c);
  software_interrupt(0);
  coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  software_interrupt(0);
  software_interrupt(0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x8501a);
  (*pcVar1)();
}

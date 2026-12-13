// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：cpu_architecture.part.0
// 地址：0xc040f11c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_architecture_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc040f11c);
  (*pcVar1)();
}

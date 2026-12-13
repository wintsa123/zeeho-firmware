// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：abort
// 地址：0xc0411b8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0411b8c);
  (*pcVar1)();
}

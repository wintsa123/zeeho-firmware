// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：ping_hash
// 地址：0xc0681dc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ping_hash(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0681dc0);
  (*pcVar1)();
}

// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：simple_transaction_set
// 地址：0xc04aaa9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void simple_transaction_set(int param_1,uint param_2)

{
  code *pcVar1;

  if (0xffc < param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04aaaaa);
    (*pcVar1)();
  }
  **(uint **)(param_1 + 0x78) = param_2;
  return;
}

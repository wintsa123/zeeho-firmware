// 功能：功能未能确认；可见对 static_key_count、software_udf 的调用。
// 名称：once_deferred
// 地址：0xc053d4c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void once_deferred(int param_1)

{
  code *pcVar1;
  int iVar2;

  iVar2 = static_key_count(*(undefined4 *)(param_1 + 0x10));
  if (iVar2 < 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc053d4e2);
    (*pcVar1)();
  }
  static_key_slow_dec(*(undefined4 *)(param_1 + 0x10));
  kfree(param_1);
  return;
}

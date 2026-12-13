// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：gic_set_kvm_info
// 地址：0xc05455f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gic_set_kvm_info(undefined4 param_1)

{
  code *pcVar1;

  if (_DAT_c0848110 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0545608);
    (*pcVar1)();
  }
  _DAT_c0848110 = param_1;
  return;
}

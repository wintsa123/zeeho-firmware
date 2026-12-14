// 功能：登记 GIC 的 KVM 信息：若 _DAT_c0848110 已有值则调用 software_udf(2) 触发异常，否则把传入的指针保存到 _DAT_c0848110。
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

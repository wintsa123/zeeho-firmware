// 功能：把 vCPU 亲和性配置请求转发给父级 irq_chip 的对应回调
// 名称：irq_chip_set_vcpu_affinity_parent
// 地址：0xc04410a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_chip_set_vcpu_affinity_parent(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 0x18) + 0x10) + 0x78);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffda;
  }
                    /* WARNING: Could not recover jumptable at 0xc04410ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}

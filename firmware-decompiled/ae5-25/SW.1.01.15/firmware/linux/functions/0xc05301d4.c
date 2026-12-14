// 功能：获取子对象所属 kobject namespace 的操作表
// 名称：kobj_child_ns_ops
// 地址：0xc05301d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kobj_child_ns_ops(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x14) == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 0xc),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc05301de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}

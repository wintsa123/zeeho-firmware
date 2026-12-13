// 功能：功能未能确认；可见对 xfer_secondary_pool、software_udf 的调用。
// 名称：extract_entropy
// 地址：0xc05689e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void extract_entropy(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  code *pcVar1;
  undefined4 uVar2;

  xfer_secondary_pool(param_1,param_3);
  if (*(int *)(*param_1 + 0x10) < param_1[10]) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0568a18);
    (*pcVar1)();
  }
  uVar2 = account_part_0(param_1,param_3,param_4,param_5);
  _extract_entropy_constprop_0(param_1,param_2,uVar2);
  return;
}

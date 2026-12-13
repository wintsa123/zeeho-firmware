// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：fib6_commit_metrics.part.0
// 地址：0xc06a72cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib6_commit_metrics_part_0(int param_1,int *param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 0x14);
  if (uVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06a7306);
    (*pcVar1)();
  }
  if ((int)(uVar2 << 0x1f) < 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0x18))();
  }
  else {
    uVar2 = uVar2 & 0xfffffffc;
  }
  if (uVar2 == 0) {
    return 0xfffffff4;
  }
  uVar3 = 0;
  do {
    if ((int)(((uint)param_2[1] >> (uVar3 & 0xff)) << 0x1f) < 0) {
      *(undefined4 *)(uVar2 + uVar3 * 4) = *(undefined4 *)(*param_2 + uVar3 * 4);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x10);
  return 0;
}

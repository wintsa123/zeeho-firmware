// 功能：功能未能确认；可见对 software_udf、regmap_volatile 的调用。
// 名称：regcache_read
// 地址：0xc058e8a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regcache_read(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;

  if (*(int *)(param_1 + 0xe8) == 0) {
    return 0xffffffda;
  }
  if (*(int *)(param_1 + 0xe4) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc058e8d4);
    (*pcVar1)();
  }
  iVar2 = regmap_volatile();
  if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0xc058e8d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)(param_1 + 0xe4) + 0x14))(param_1,param_2,param_3);
    return uVar3;
  }
  return 0xffffffea;
}

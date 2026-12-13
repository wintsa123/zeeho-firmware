// 功能：功能未能确认；检查条件 param_2 < 0x14。
// 名称：k_spec
// 地址：0xc055cbe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_spec(undefined4 param_1,uint param_2,int param_3)

{
  byte bVar1;
  bool bVar2;

  bVar2 = param_2 == 0x13;
  if (param_2 < 0x14) {
    bVar2 = param_3 == 0;
  }
  if ((bVar2) &&
     ((bVar1 = *(byte *)(DAT_c081dc24 + 3) & 0x70, (bVar1 - 0x10 & 0xe0) != 0 && bVar1 != 0x40 ||
      (param_2 == 0xf)))) {
                    /* WARNING: Could not recover jumptable at 0xc055cc1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_fn_null_1_c06ed1f4)[param_2])();
    return;
  }
  return;
}

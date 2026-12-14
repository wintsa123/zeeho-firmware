// 功能：特殊功能键分发：根据当前修饰键状态和键值范围，从 PTR_fn_null_1_c06ed1f4 函数表调用对应处理函数（如切换控制台、滚动等）。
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

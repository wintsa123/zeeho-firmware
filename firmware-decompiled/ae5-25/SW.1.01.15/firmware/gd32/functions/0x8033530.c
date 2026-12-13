// 功能：功能未能确认；函数体调用了 FUN_08011a7c、FUN_08011ae0。
// 名称：entry_08033530
// 地址：0x8033530
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_08033530(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;

  iVar1 = FUN_08011a7c(_DAT_200075e4,0x1808a,param_3,&DAT_200075dc,param_4);
  if (iVar1 == 1) {
    FUN_08011ae0(_DAT_200075e4,0x408f);
    pcVar2 = *(code **)(*(int *)(*_DAT_20007604 + 4) + 8);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(DAT_200075dc);
    }
  }
  return;
}

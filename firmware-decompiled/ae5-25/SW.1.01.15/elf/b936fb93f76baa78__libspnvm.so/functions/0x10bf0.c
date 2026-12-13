// 功能：功能未能确认；可见调用方 SP_NVM_Init_Section_Params。
// 名称：FUN_00010bf0
// 地址：0x10bf0
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

void FUN_00010bf0(int param_1)

{
  int *piVar1;

  for (piVar1 = gpstNvmSectTable; (piVar1 != (int *)0x0 && (*piVar1 != param_1));
      piVar1 = (int *)piVar1[3]) {
  }
  return;
}

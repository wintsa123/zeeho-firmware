// 功能：功能未能确认；函数体调用了 FUN_00020a34。
// 名称：FUN_000d53dc
// 地址：0xd53dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d53dc(int param_1)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x1a4);
  if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x128)), iVar1 != 0))
  {
    FUN_00020a34(param_1,2,"stopping sched_scan failed!");
    return 0xffffffff;
  }
  return 0;
}

// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：put_fb_info
// 地址：0xc054ac84
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_fb_info(int *param_1)

{
  bool bVar1;
  int iVar2;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (*(code **)(param_1[0x88] + 0x50) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0xc054aca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1[0x88] + 0x50))();
    return;
  }
  return;
}

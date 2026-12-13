// 功能：功能未能确认；通过 *piVar1 + 4 处的函数指针间接调用。
// 名称：FUN_00020350
// 地址：0x20350
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00020350(int param_1)

{
  int *piVar1;

  piVar1 = (int *)FUN_000202aa(*(undefined4 *)(param_1 + 0x38));
  if ((piVar1 == (int *)0x0) || (piVar1[1] != 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00020366. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 4))();
  return;
}

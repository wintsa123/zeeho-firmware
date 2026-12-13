// 功能：功能未能确认；通过 *param_1 + 0x30 处的函数指针间接调用。
// 名称：FUN_4155a072
// 地址：0x4155a072
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_4155a072(int *param_1)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = (**(code **)(*param_1 + 0x30))();
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x4155a088. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(int *)param_1[2] + 0x40))();
    return uVar2;
  }
  return 0;
}

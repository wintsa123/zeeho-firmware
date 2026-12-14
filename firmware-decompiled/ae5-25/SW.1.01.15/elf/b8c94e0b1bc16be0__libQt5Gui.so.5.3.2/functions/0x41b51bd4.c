// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b51b4a，根据条件分支处理。
// 名称：FUN_41b51bd4
// 地址：0x41b51bd4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b51bd4(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = param_1[1];
  if (iVar1 == *param_1) {
    FUN_41b51b4a(param_1,iVar1,iVar1 << 1,*param_1,param_4);
  }
  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  uVar2 = param_2[1];
  puVar3 = (undefined4 *)(param_1[2] + iVar1 * 8);
  *puVar3 = *param_2;
  puVar3[1] = uVar2;
  return;
}

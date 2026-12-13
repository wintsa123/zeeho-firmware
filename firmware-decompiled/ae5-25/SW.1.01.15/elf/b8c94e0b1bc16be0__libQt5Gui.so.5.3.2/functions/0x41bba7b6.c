// 功能：功能未能确认；函数体调用了 FUN_41bba72c、FUN_41bba66a。
// 名称：FUN_41bba7b6
// 地址：0x41bba7b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41bba7b6(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_1c;

  iVar2 = param_2 - (int)param_1 >> 3;
  while (0 < iVar2) {
    iVar3 = iVar2 >> 1;
    local_1c = param_1;
    FUN_41bba72c(&local_1c,iVar3);
    iVar1 = FUN_41bba66a(*local_1c,*param_3);
    if (iVar1 != 0) {
      param_1 = local_1c + 2;
      iVar3 = (iVar2 - iVar3) + -1;
    }
    iVar2 = iVar3;
  }
  return param_1;
}

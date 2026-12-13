// 功能：功能未能确认；函数体调用了 FUN_418d8808、FUN_418dc840。
// 名称：FUN_418dbfc4
// 地址：0x418dbfc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418dbfc4(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iStack_1c;
  undefined4 uStack_18;

  *param_1 = &QHashData::shared_null;
  iStack_1c = param_2;
  uStack_18 = param_3;
  if (*(char *)(param_2 + 0x28) != '\0') {
    FUN_418d8808(param_2);
    FUN_418dc840(param_1,param_2 + 0x2c,&iStack_1c);
  }
  for (iVar2 = 0; iVar1 = FUN_418dc26c(param_2 + 0x24), iVar2 < iVar1; iVar2 = iVar2 + 1) {
    iVar1 = FUN_418dc276(param_2 + 0x24,iVar2);
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_418dbfc4(&iStack_1c);
      FUN_418dc8a0(param_1,&iStack_1c);
      FUN_418dc360(&iStack_1c);
    }
  }
  return param_1;
}

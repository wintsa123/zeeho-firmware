// 功能：功能未能确认；函数体调用了 FUN_41913442、FUN_4191344c。
// 名称：FUN_41911850
// 地址：0x41911850
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41911850(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = param_1 + 0x14;
  do {
    for (iVar5 = 0; iVar1 = FUN_41913442(iVar4), iVar5 < iVar1; iVar5 = iVar5 + 1) {
      iVar1 = FUN_4191344c(iVar4,iVar5);
      for (iVar6 = 0; iVar2 = FUN_4191342a(iVar1 + 0x14), iVar6 < iVar2; iVar6 = iVar6 + 1) {
        iVar2 = *param_2;
        *param_2 = iVar2 + 1;
        if (iVar2 == param_3) {
          puVar3 = (undefined4 *)FUN_41913434(iVar1 + 0x14,iVar6);
          return *puVar3;
        }
      }
    }
    iVar4 = iVar4 + 0x20;
  } while (param_1 + 0x94 != iVar4);
  return 0;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41913442、FUN_4191374c、FUN_4191342a、FUN_4191380c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41912d88
// 地址：0x41912d88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41912d88(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = param_1 + 0x14;
  do {
    for (iVar6 = 0; iVar1 = FUN_41913442(iVar5), iVar6 < iVar1; iVar6 = iVar6 + 1) {
      iVar1 = FUN_4191374c(iVar5,iVar6);
      for (iVar4 = 0; iVar2 = FUN_4191342a(iVar1 + 0x14), iVar4 < iVar2; iVar4 = iVar4 + 1) {
        piVar3 = (int *)FUN_4191380c(iVar1 + 0x14,iVar4);
        if (((char)piVar3[4] == '\0') && ((int *)*piVar3 != (int *)0x0)) {
          (**(code **)(*(int *)*piVar3 + 4))();
        }
        *piVar3 = 0;
      }
    }
    iVar5 = iVar5 + 0x20;
  } while (iVar5 != param_1 + 0x94);
  return;
}

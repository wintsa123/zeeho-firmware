// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41913442、FUN_4191374c、FUN_4191342a、FUN_4191380c、FUN_41913824，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4191308a
// 地址：0x4191308a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191308a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = param_1 + 0x14;
  do {
    for (iVar6 = 0; iVar1 = FUN_41913442(iVar5), iVar6 < iVar1; iVar6 = iVar6 + 1) {
      iVar1 = FUN_4191374c(iVar5,iVar6);
      iVar7 = iVar1 + 0x14;
      for (iVar4 = 0; iVar2 = FUN_4191342a(iVar7), iVar4 < iVar2; iVar4 = iVar4 + 1) {
        piVar3 = (int *)FUN_4191380c(iVar7,iVar4);
        if (*piVar3 == param_2) {
          FUN_41913824(iVar7,iVar4);
          if (*(int *)(*(int *)(iVar1 + 0x14) + 0xc) == *(int *)(*(int *)(iVar1 + 0x14) + 8)) {
            FUN_41913778(iVar5,iVar6);
            return;
          }
          return;
        }
      }
    }
    iVar5 = iVar5 + 0x20;
  } while (iVar5 != param_1 + 0x94);
  return;
}

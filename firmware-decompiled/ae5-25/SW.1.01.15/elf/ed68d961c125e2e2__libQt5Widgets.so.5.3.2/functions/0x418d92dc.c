// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d73f4、FUN_418dc26c、FUN_418dc276、FUN_418d7166、FUN_418d73c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d92dc
// 地址：0x418d92dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d92dc(int param_1,undefined4 param_2,undefined4 param_3,QRect *param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  QPoint aQStack_38 [20];

  iVar1 = FUN_418d73f4();
  if ((iVar1 == 0) && (*(char *)(param_1 + 0x28) == '\0')) {
    iVar7 = param_1 + 0x24;
    for (iVar1 = 0; iVar2 = FUN_418dc26c(iVar7), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      iVar2 = FUN_418dc276(iVar7,iVar1);
      iVar3 = FUN_418d7166();
      if (((iVar3 == 0) &&
          (iVar3 = FUN_418d73c8(param_1,iVar1), -1 < *(int *)(iVar2 + 0x14) << 0x1f)) &&
         ((iVar3 == -1 || (iVar4 = FUN_418dc276(iVar7,iVar3), -1 < *(int *)(iVar4 + 0x14) << 0x1f)))
         ) {
        if ((*(int *)(iVar2 + 4) != 0) && (iVar4 = QRegion::contains(param_4), iVar4 != 0)) {
          FUN_418d92dc(*(undefined4 *)(iVar2 + 4),param_2,param_3,param_4,param_5);
        }
        if (iVar3 == -1) {
          return;
        }
        FUN_418d7234(aQStack_38,param_1,iVar1);
        iVar3 = QRegion::contains(param_4);
        if ((iVar3 != 0) && (iVar2 = FUN_418d9180(iVar2,*(undefined4 *)(param_1 + 0xc)), iVar2 == 0)
           ) {
          uVar6 = *(undefined4 *)(param_1 + 0xc);
          uVar5 = QRect::contains(aQStack_38,SUB41(param_5,0));
          FUN_418d6ed4(param_2,param_3,aQStack_38,uVar6,uVar5);
        }
      }
    }
  }
  return;
}

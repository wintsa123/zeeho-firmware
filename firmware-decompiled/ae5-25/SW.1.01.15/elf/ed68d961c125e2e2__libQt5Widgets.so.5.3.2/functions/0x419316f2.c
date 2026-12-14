// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419299d2、FUN_418b4b20、QPersistentModelIndex::operator_cast_to_QModelIndex_，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419316f2
// 地址：0x419316f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419316f2(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  QModelIndex *pQVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];

  if (*(char *)(param_2 + 0x2e4) == '\0') {
    piVar1 = (int *)FUN_419299d2(param_2,param_4);
    if (piVar1 == (int *)0x0) {
      *param_1 = 0xffffffff;
      param_1[1] = 0xffffffff;
    }
    else {
      (**(code **)(*piVar1 + 0x34))(param_1,piVar1,param_3,param_4);
    }
  }
  else {
    puVar5 = (undefined4 *)(param_2 + 0x2e8);
    iVar2 = FUN_418b4b20(puVar5);
    if (iVar2 == 0) {
      piVar1 = *(int **)(param_2 + 0x18c);
      pcVar6 = *(code **)(*piVar1 + 0x3c);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(param_2 + 0x1f0));
      iVar2 = (*pcVar6)(piVar1,pQVar3);
      piVar1 = *(int **)(param_2 + 0x18c);
      pcVar6 = *(code **)(*piVar1 + 0x30);
      uVar4 = *(undefined4 *)(param_2 + 0x2e0);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(param_2 + 0x1f0));
      (*pcVar6)(auStack_38,piVar1,iVar2 + -1,uVar4,pQVar3);
      piVar1 = (int *)FUN_419299d2(param_2,auStack_38);
      if (piVar1 == (int *)0x0) {
        *(undefined4 *)(param_2 + 0x2e8) = 0xffffffff;
        *(undefined4 *)(param_2 + 0x2ec) = 0xffffffff;
      }
      else {
        (**(code **)(*piVar1 + 0x34))(&local_40,piVar1,param_3,auStack_38);
        *puVar5 = local_40;
        *(undefined4 *)(param_2 + 0x2ec) = uStack_3c;
      }
    }
    uVar4 = *(undefined4 *)(param_2 + 0x2ec);
    *param_1 = *puVar5;
    param_1[1] = uVar4;
  }
  return param_1;
}

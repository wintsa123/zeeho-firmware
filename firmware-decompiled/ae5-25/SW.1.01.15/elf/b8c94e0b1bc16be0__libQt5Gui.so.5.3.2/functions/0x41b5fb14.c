// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b5fb08、QColor::QColor、FUN_41aefe48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b5fb14
// 地址：0x41b5fb14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b5fb14(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;

  piVar1 = (int *)*param_2;
  if (*piVar1 == 0) {
    if (*(char *)((int)piVar1 + 0xb) < '\0') {
      iVar2 = FUN_41b5fb08(piVar1[2] & 0x7fffffff);
      *param_1 = iVar2;
      *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x80;
    }
    else {
      iVar2 = FUN_41b5fb08(piVar1[1]);
      *param_1 = iVar2;
    }
    iVar2 = *param_1;
    if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
      iVar4 = *param_2;
      iVar3 = *(int *)(iVar4 + 0xc);
      iVar6 = *(int *)(iVar4 + 4);
      puVar5 = (undefined4 *)(iVar2 + *(int *)(iVar2 + 0xc));
      for (puVar7 = (undefined4 *)(iVar4 + iVar3);
          puVar7 != (undefined4 *)(iVar6 * 0x14 + iVar3 + iVar4); puVar7 = puVar7 + 5) {
        *puVar5 = *puVar7;
        QColor::QColor((QColor *)(puVar5 + 1),(QColor *)(puVar7 + 1));
        puVar5 = puVar5 + 5;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    if (*piVar1 != -1) {
      FUN_41aefe48();
    }
    *param_1 = *param_2;
  }
  return param_1;
}

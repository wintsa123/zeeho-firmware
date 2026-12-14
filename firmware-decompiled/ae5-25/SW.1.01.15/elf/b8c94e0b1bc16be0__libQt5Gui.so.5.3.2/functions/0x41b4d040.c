// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QColor::QColor、FUN_41b4cf28，操作全局量 LAB_41b4d06a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b4d040
// 地址：0x41b4d040
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4d040(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  QColor aQStack_20 [16];

  uVar4 = *param_2;
  QColor::QColor(aQStack_20,(QColor *)(param_2 + 1));
  puVar7 = (uint *)*param_1;
  uVar3 = puVar7[2] & 0x7fffffff;
  uVar1 = puVar7[1] + 1;
  if (*puVar7 < 2) {
    if (uVar1 <= uVar3) goto LAB_41b4d06a;
    uVar6 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_41b4cf28(param_1,puVar7[1],uVar3,uVar6);
LAB_41b4d06a:
  iVar5 = *param_1;
  puVar2 = (undefined4 *)(*(int *)(iVar5 + 4) * 0x14 + *(int *)(iVar5 + 0xc) + iVar5);
  *puVar2 = uVar4;
  QColor::QColor((QColor *)(puVar2 + 1),aQStack_20);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

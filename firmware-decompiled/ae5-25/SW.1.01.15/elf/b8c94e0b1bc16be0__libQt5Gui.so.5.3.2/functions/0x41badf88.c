// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorShiftNarrowRight、VectorShiftLeftInsert、VectorShiftRightInsert，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41badf88
// 地址：0x41badf88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41badf88(undefined1 *param_1,undefined1 (*param_2) [16])

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;

  auVar6 = *param_2;
  uVar8 = VectorShiftNarrowRight(auVar6,8);
  uVar7 = VectorShiftNarrowRight(auVar6,3);
  auVar6 = VectorShiftLeftInsert(auVar6,auVar6,5);
  VectorShiftRightInsert(uVar8,uVar8,5);
  VectorShiftRightInsert(uVar7,uVar7,6);
  VectorShiftNarrowRight(auVar6,2);
  puVar1 = (undefined1 *)0x308;
  puVar2 = (undefined1 *)0x310;
  puVar3 = (undefined1 *)0x318;
  puVar4 = (undefined1 *)0x320;
  lVar5 = 8;
  while( true ) {
    *param_1 = *puVar1;
    param_1[1] = *puVar2;
    param_1[2] = *puVar3;
    param_1[3] = *puVar4;
    param_1 = param_1 + 4;
    lVar5 = lVar5 + -1;
    if (lVar5 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}

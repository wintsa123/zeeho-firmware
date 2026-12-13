// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_41b9c81a
// 地址：0x41b9c81a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c81a(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;

  puVar1 = param_1;
  if (param_1 != param_2) {
    while (puVar8 = puVar1 + 5, puVar8 != param_2) {
      iVar2 = FUN_41b9a834(param_3,puVar8,param_1);
      if (iVar2 == 0) {
        FUN_41b9c7d0(puVar8,param_3);
        puVar1 = puVar8;
      }
      else {
        uVar3 = *puVar8;
        uVar4 = puVar1[6];
        uVar5 = puVar1[7];
        uVar6 = puVar1[8];
        uVar7 = puVar1[9];
        if (param_1 != puVar8) {
          memmove(param_1 + 5,param_1,(int)puVar8 - (int)param_1);
        }
        *param_1 = uVar3;
        param_1[1] = uVar4;
        param_1[2] = uVar5;
        param_1[3] = uVar6;
        param_1[4] = uVar7;
        puVar1 = puVar8;
      }
    }
  }
  return;
}

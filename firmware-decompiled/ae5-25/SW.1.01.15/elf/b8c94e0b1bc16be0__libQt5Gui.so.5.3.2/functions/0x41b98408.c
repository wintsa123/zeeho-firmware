// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_41b98408
// 地址：0x41b98408
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b98408(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  puVar1 = param_1;
  if (param_1 != param_2) {
    while (puVar5 = puVar1 + 3, puVar5 != param_2) {
      if ((float)param_1[1] <= (float)puVar1[4]) {
        FUN_41b983c6(puVar5,0);
        puVar1 = puVar5;
      }
      else {
        uVar2 = *puVar5;
        uVar3 = puVar1[4];
        uVar4 = puVar1[5];
        if (param_1 != puVar5) {
          memmove(param_1 + 3,param_1,(int)puVar5 - (int)param_1);
        }
        *param_1 = uVar2;
        param_1[1] = uVar3;
        param_1[2] = uVar4;
        puVar1 = puVar5;
      }
    }
  }
  return;
}

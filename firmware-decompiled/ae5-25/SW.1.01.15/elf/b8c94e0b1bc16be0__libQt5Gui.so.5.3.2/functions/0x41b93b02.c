// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_41b93b02
// 地址：0x41b93b02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b93b02(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float fVar4;

  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar1 = puVar2 + 2, param_2 != puVar1) {
      fVar4 = (float)puVar2[3];
      puVar2 = puVar1;
      if ((float)param_1[1] <= fVar4) {
        FUN_41b93a86();
      }
      else {
        uVar3 = *puVar1;
        if (param_1 != puVar1) {
          memmove(param_1 + 2,param_1,(int)puVar1 - (int)param_1);
        }
        param_1[1] = fVar4;
        *param_1 = uVar3;
      }
    }
  }
  return;
}

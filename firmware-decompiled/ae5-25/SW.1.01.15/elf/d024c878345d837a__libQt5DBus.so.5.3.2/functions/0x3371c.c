// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_0003371c
// 地址：0x3371c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003371c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar1 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar1 + 2, puVar3 != param_2) {
      iVar2 = FUN_00032a1e(puVar3,param_1);
      if (iVar2 == 0) {
        FUN_00032a22(puVar3);
        puVar1 = puVar3;
      }
      else {
        uVar5 = *puVar3;
        uVar4 = puVar1[3];
        if (param_1 != puVar3) {
          memmove(param_1 + 2,param_1,(int)puVar3 - (int)param_1);
        }
        *param_1 = uVar5;
        param_1[1] = uVar4;
        puVar1 = puVar3;
      }
    }
  }
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_00022d74。
// 名称：FUN_00022f6c
// 地址：0x22f6c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022f6c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = param_3;
  for (puVar2 = param_1; puVar2 != param_2; puVar2 = puVar2 + 7) {
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3[2] = puVar2[2];
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar3[3] = puVar2[3];
    puVar3[4] = puVar2[4];
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar3[5] = puVar2[5];
    puVar3[6] = 0;
    uVar1 = puVar2[6];
    puVar2[6] = 0;
    puVar3[6] = uVar1;
    puVar2[5] = 0;
    FUN_00022d74(puVar2);
    puVar3 = puVar3 + 7;
  }
  return param_3 + (((uint)((int)puVar2 - (int)param_1) >> 2) * 0x36db6db7 & 0x3fffffff) * 7;
}

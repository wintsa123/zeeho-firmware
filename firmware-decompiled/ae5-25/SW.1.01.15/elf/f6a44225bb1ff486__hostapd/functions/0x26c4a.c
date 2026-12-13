// 功能：功能未能确认；函数体调用了 FUN_0003e060。
// 名称：FUN_00026c4a
// 地址：0x26c4a
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00026c4a(int *param_1,int *param_2)

{
  int iVar1;
  uint *puVar3;
  uint *puVar2;

  if ((*param_2 != 0) && ((uint)param_2[1] < 0xfff)) {
    puVar2 = (uint *)(param_2 + 2);
    do {
      puVar3 = puVar2 + 1;
      if (0xffe < *puVar2) {
        return 0;
      }
      puVar2 = puVar3;
    } while (puVar3 != (uint *)(param_2 + 0x22));
    if ((param_2[1] != 0) || (param_2[2] != 0)) {
      for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
        iVar1 = FUN_0003e060(param_1 + 2,param_2);
        if ((iVar1 == 0) || (param_1[1] == -1)) {
          return 1;
        }
      }
    }
  }
  return 0;
}

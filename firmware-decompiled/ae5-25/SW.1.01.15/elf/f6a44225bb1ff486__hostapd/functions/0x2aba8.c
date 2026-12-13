// 功能：功能未能确认；函数体调用了 FUN_000342d6。
// 名称：FUN_0002aba8
// 地址：0x2aba8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002aba8(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;

  if ((*(int *)(*param_1 + 0x44) == 3) ||
     (puVar1 = (undefined4 *)FUN_000342d6(0x2c0), puVar1 == (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = *param_2;
    *(undefined2 *)(puVar1 + 3) = *(undefined2 *)(param_2 + 1);
    if (param_3 != (undefined4 *)0x0) {
      *(undefined4 *)((int)puVar1 + 0xe) = *param_3;
      *(undefined2 *)((int)puVar1 + 0x12) = *(undefined2 *)(param_3 + 1);
    }
    iVar2 = *param_1;
    *puVar1 = param_1;
    puVar1[1] = iVar2;
    if (iVar2 != *param_1) {
      *(int *)(iVar2 + 0x15c) = *(int *)(iVar2 + 0x15c) + 1;
    }
  }
  return puVar1;
}

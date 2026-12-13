// 功能：功能未能确认；可见对 QString::resize 的调用。
// 名称：FUN_00030c98
// 地址：0x30c98
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_00030c98(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *local_1c;
  undefined4 uStack_18;

  piVar4 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_00030c82(param_2);
  FUN_0002a9b4(param_1,*(int *)(*param_1 + 4) + iVar1);
  FUN_0002a984(param_1);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)*param_2;
  local_1c = (undefined4 *)(iVar1 + *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 2);
  puVar2 = (undefined4 *)*puVar3;
  FUN_0002d30e(*puVar2,puVar2[1],&local_1c,puVar2,piVar4);
  FUN_0002a9f0(puVar3[1],&local_1c);
  FUN_0002d30e(*(undefined4 *)param_2[1],((undefined4 *)param_2[1])[1],&local_1c);
  QString::resize((int)param_1);
  return param_1;
}

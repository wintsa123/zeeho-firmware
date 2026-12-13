// 功能：功能未能确认；检查条件 param_7 != 0x100。
// 名称：FUN_41b57464
// 地址：0x41b57464
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b57464(undefined2 *param_1,int param_2,undefined4 *param_3,int param_4,uint param_5,
                 int param_6,int param_7)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;

  if (param_7 != 0x100) {
    FUN_41b57394();
    return;
  }
  puVar5 = param_1 + (param_2 / 2) * param_6;
  for (; param_1 < puVar5;
      param_1 = (undefined2 *)((int)param_1 + iVar4 + (param_2 / 2 - param_5) * 2)) {
    puVar3 = param_1;
    for (puVar6 = param_3; puVar6 < param_3 + param_5; puVar6 = puVar6 + 1) {
      uVar1 = FUN_41af4e54(*puVar6);
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    }
    iVar4 = (param_5 & 0x3fffffff) << 1;
    iVar2 = param_5 << 2;
    if (param_3 + param_5 < (undefined4 *)((int)param_3 + -3)) {
      iVar4 = 0;
      iVar2 = 0;
    }
    param_3 = (undefined4 *)((int)param_3 + iVar2 + ((param_4 >> 2) - param_5) * 4);
  }
  return;
}

// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_00097998
// 地址：0x97998
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00097998(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  if (param_3 == 0) {
    return;
  }
  puVar2 = param_2;
  do {
    uVar1 = FUN_00097838(param_1);
    puVar3 = puVar2 + 1;
    *puVar2 = uVar1;
    puVar2 = puVar3;
  } while (puVar3 != param_2 + param_3);
  return;
}

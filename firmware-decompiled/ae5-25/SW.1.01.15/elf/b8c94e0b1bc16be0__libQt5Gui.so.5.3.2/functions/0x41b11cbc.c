// 功能：功能未能确认；函数体调用了 FUN_41adc2cc。
// 名称：FUN_41b11cbc
// 地址：0x41b11cbc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b11cbc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_1c;
  undefined4 uStack_18;

  piVar1 = (int *)*param_1;
  puVar2 = (uint *)*piVar1;
  uVar4 = *puVar2;
  uVar5 = puVar2[1];
  puVar2[1] = (uint)&QArrayData::shared_null;
  while( true ) {
    piVar1 = piVar1 + -1;
    puVar2 = (uint *)*piVar1;
    puVar3 = *(uint **)*param_1;
    local_1c = puVar3[1];
    if (*puVar2 <= uVar4) break;
    uVar6 = puVar2[1];
    *puVar3 = *puVar2;
    *param_1 = piVar1;
    puVar3[1] = uVar6;
    puVar2[1] = local_1c;
  }
  *puVar3 = uVar4;
  puVar3[1] = uVar5;
  uStack_18 = param_3;
  FUN_41adc2cc(&local_1c);
  return;
}

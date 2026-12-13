// 功能：功能未能确认；函数体调用了 FUN_4156bc2a、FUN_414dc9cc。
// 名称：FUN_4156c17c
// 地址：0x4156c17c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4156c17c(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piStack_1c;
  undefined4 uStack_18;

  *param_1 = QListData::shared_null;
  puVar4 = (undefined4 *)(*param_2 + 0x10 + *(int *)(*param_2 + 8) * 4);
  puVar5 = param_1;
  piStack_1c = param_2;
  uStack_18 = param_3;
  while( true ) {
    iVar2 = *(int *)(*param_2 + 0xc);
    puVar3 = (undefined4 *)(*param_2 + 0x10 + iVar2 * 4);
    if (puVar4 == puVar3) break;
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    FUN_4156bc2a(&piStack_1c,uVar1,iVar2,puVar3,puVar5);
    FUN_414dc9cc(param_1,&piStack_1c);
    FUN_414d7bdc(&piStack_1c);
  }
  return param_1;
}

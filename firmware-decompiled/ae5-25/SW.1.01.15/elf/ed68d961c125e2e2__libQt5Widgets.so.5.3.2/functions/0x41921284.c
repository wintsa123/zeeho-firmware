// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191fdc2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41921284
// 地址：0x41921284
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41921284(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_24;
  undefined4 uStack_20;

  piVar6 = (int *)*param_1;
  uVar7 = *(undefined4 *)*piVar6;
  uVar8 = ((undefined4 *)*piVar6)[1];
  puVar5 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  while( true ) {
    piVar6 = piVar6 + -1;
    iVar1 = FUN_4191fdc2(&local_24,uVar7,*(undefined4 *)*piVar6,(undefined4 *)*piVar6,puVar5);
    if (iVar1 == 0) break;
    puVar3 = (undefined4 *)*piVar6;
    puVar4 = *(undefined4 **)*param_1;
    *param_1 = piVar6;
    uVar2 = puVar3[1];
    *puVar4 = *puVar3;
    puVar4[1] = uVar2;
  }
  puVar5 = *(undefined4 **)*param_1;
  *puVar5 = uVar7;
  puVar5[1] = uVar8;
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002ae94
// 地址：0x2ae94
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ae94(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;

  puVar8 = (undefined4 *)param_1[6];
  iVar7 = puVar8[1];
  if (iVar7 == 0) {
    iVar7 = (*(code *)puVar8[3])();
    if (iVar7 == 0) {
      return 0;
    }
    puVar5 = (undefined1 *)*puVar8;
    iVar7 = puVar8[1];
  }
  else {
    puVar5 = (undefined1 *)*puVar8;
  }
  uVar1 = *puVar5;
  iVar7 = iVar7 + -1;
  if (iVar7 == 0) {
    iVar7 = (*(code *)puVar8[3])(param_1);
    if (iVar7 == 0) {
      return 0;
    }
    puVar5 = (undefined1 *)*puVar8;
    iVar7 = puVar8[1];
  }
  else {
    puVar5 = puVar5 + 1;
  }
  iVar4 = *param_1;
  iVar2 = param_1[0x68];
  iVar6 = CONCAT11(uVar1,*puVar5) - 2;
  *(undefined4 *)(iVar4 + 0x14) = 0x5b;
  *(int *)(iVar4 + 0x18) = iVar2;
  *(int *)(iVar4 + 0x1c) = iVar6;
  uVar3 = (**(code **)(iVar4 + 4))(param_1,1,*(code **)(iVar4 + 4),iVar4,param_4);
  *puVar8 = puVar5 + 1;
  if (iVar6 < 1) {
    uVar3 = 1;
  }
  puVar8[1] = iVar7 + -1;
  if (0 < iVar6) {
    (**(code **)(param_1[6] + 0x10))(param_1,iVar6);
    uVar3 = 1;
  }
  return uVar3;
}

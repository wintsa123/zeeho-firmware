// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418ba118、FUN_418ba168、FUN_418b5774、FUN_418b55de，操作全局量 LAB_418ba2e2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ba2c0
// 地址：0x418ba2c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ba2c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  piVar6 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_418ba118(&uStack_1c);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_418ba2e2;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_418ba168(param_1,puVar5[1],uVar3,uVar4,piVar6);
LAB_418ba2e2:
  iVar2 = *param_1;
  FUN_418ba118(iVar2 + *(int *)(iVar2 + 4) * 0xc + *(int *)(iVar2 + 0xc),&uStack_1c);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_418b5774(&uStack_18);
  FUN_418b55de(&uStack_1c);
  return;
}

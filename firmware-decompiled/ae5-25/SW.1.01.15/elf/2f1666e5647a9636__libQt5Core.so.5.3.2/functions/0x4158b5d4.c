// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41509f1e、FUN_4158b448、FUN_4150a048，操作全局量 LAB_4158b5fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4158b5d4
// 地址：0x4158b5d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158b5d4(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 *puStack_14;

  uVar4 = *param_2;
  puStack_14 = param_2;
  FUN_41509f1e(&puStack_14,param_2 + 1);
  puVar7 = (uint *)*param_1;
  uVar2 = puVar7[2] & 0x7fffffff;
  uVar1 = puVar7[1] + 1;
  if (*puVar7 < 2) {
    if (uVar1 <= uVar2) goto LAB_4158b5fc;
    uVar6 = 8;
  }
  else if (uVar2 < uVar1) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_4158b448(param_1,puVar7[1],uVar2,uVar6);
LAB_4158b5fc:
  iVar3 = *param_1;
  iVar5 = *(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 4) * 8;
  *(undefined4 *)(iVar3 + iVar5) = uVar4;
  FUN_41509f1e(iVar3 + iVar5 + 4,&puStack_14);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_4150a048(&puStack_14);
  return;
}

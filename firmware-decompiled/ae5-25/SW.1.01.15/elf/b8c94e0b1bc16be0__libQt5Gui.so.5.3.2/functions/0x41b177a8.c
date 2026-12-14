// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b174c8、FUN_41b17674、FUN_41b1746e，操作全局量 LAB_41b177ca，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b177a8
// 地址：0x41b177a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b177a8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_41b174c8(&uStack_1c);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_41b177ca;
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
  FUN_41b17674(param_1,puVar5[1],uVar3,uVar4,piVar6);
LAB_41b177ca:
  iVar2 = *param_1;
  FUN_41b174c8(iVar2 + *(int *)(iVar2 + 4) * 0xc + *(int *)(iVar2 + 0xc),&uStack_1c);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_41b1746e(&uStack_1c);
  return;
}

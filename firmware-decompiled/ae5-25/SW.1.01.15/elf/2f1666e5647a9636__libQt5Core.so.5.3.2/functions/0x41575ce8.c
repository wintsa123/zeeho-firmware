// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41575ae8、FUN_41574ca8、FUN_41575a44，操作全局量 LAB_41575d0a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41575ce8
// 地址：0x41575ce8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41575ce8(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;

  puVar3 = (uint *)*param_1;
  uVar6 = *(int *)(*param_2 + 4) + puVar3[1];
  uVar2 = puVar3[2] & 0x7fffffff;
  if (*puVar3 < 2) {
    if (uVar6 <= uVar2) goto LAB_41575d0a;
    uVar5 = 8;
  }
  else if (uVar2 < uVar6) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar2 < uVar6) {
    uVar2 = uVar6;
  }
  FUN_41575ae8(param_1,puVar3[1],uVar2,uVar5);
LAB_41575d0a:
  iVar7 = *param_1;
  if ((*(uint *)(iVar7 + 8) & 0x7fffffff) != 0) {
    iVar7 = iVar7 + *(int *)(iVar7 + 0xc) + uVar6 * 0x10;
    uVar9 = FUN_41574ca8(*param_2);
    iVar1 = (int)((ulonglong)uVar9 >> 0x20);
    iVar8 = (int)uVar9;
    iVar4 = *(int *)(iVar1 + 0xc);
    while (iVar8 != iVar1 + iVar4) {
      iVar8 = iVar8 + -0x10;
      iVar7 = iVar7 + -0x10;
      FUN_41575a44(iVar7,iVar8);
    }
    *(uint *)(*param_1 + 4) = uVar6;
  }
  return param_1;
}

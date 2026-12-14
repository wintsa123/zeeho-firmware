// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0007546c、LAB_0007544a，根据条件分支处理，读写参数对象字段，使用常量 0x80000000、0x168。
// 名称：FUN_000753c0
// 地址：0x753c0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_000753c0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;

  iVar4 = param_2 * 400 + **(int **)(param_1 + 0xc);
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
    param_3[1] = -0x80000000;
  }
  piVar1 = (int *)(iVar4 + 0x30);
  uVar3 = *(undefined8 *)piVar1;
  uVar9 = *(undefined8 *)piVar1;
  uVar2 = *(undefined8 *)piVar1;
  if (*(int *)(iVar4 + 0x34) != -0x80000000 || *piVar1 != 0) {
    *(undefined4 *)(iVar4 + 0x30) = 0;
    *(undefined4 *)(iVar4 + 0x34) = 0x80000000;
  }
  iVar7 = *(int *)(iVar4 + 0x3c);
  if (iVar7 != -0x80000000 || *(int *)(iVar4 + 0x38) != 0) {
    if (param_3 != (int *)0x0) {
      *param_3 = *(int *)(iVar4 + 0x38);
      param_3[1] = iVar7;
    }
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x3c) = 0x80000000;
  }
  if (*(int *)(iVar4 + 0x168) == 0) {
    return uVar9;
  }
  iVar7 = *(int *)(iVar4 + 0x20);
  iVar8 = *(int *)(iVar4 + 0x24);
  uVar9 = *(undefined8 *)(iVar4 + 0x20);
  if (iVar8 == -1 && iVar7 == -1) {
    return uVar3;
  }
  iVar5 = *(int *)(iVar4 + 0x54);
  if (iVar5 == 0) {
LAB_0007546c:
    *(int *)(iVar4 + 0x38) = iVar7;
    *(int *)(iVar4 + 0x3c) = iVar8;
  }
  else {
    pcVar6 = *(code **)(iVar5 + 0x14);
    if (*(int *)(iVar5 + 0x18) != 0) {
      if (pcVar6 == (code *)0x0) {
        if (param_3 != (int *)0x0) {
          *param_3 = iVar7;
          param_3[1] = iVar8;
        }
      }
      else {
        uVar9 = (*pcVar6)(param_1,param_2,iVar7,iVar8,param_3);
      }
      goto LAB_0007544a;
    }
    if (pcVar6 == (code *)0x0) goto LAB_0007546c;
    uVar9 = (*pcVar6)(param_1,param_2,iVar7,iVar8,iVar4 + 0x38);
  }
  *(undefined8 *)(iVar4 + 0x30) = uVar9;
  uVar9 = uVar2;
LAB_0007544a:
  *(undefined8 *)(iVar4 + 0x20) = 0xff;
  return uVar9;
}

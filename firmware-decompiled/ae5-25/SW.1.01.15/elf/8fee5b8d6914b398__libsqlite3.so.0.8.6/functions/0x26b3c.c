// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026c3c、CARRY4、FUN_0001cd8c、FUN_000266ac、FUN_00026800，操作全局量 LAB_00026b8a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026b3c
// 地址：0x26b3c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026b3c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;

  piVar6 = *(int **)(param_1 + 0x30);
  iVar7 = *piVar6;
  uVar9 = *(undefined4 *)(*(int *)(iVar7 + 8) + 0x18);
  iVar2 = FUN_00026c3c(iVar7,piVar6[1],param_2);
  if (iVar2 != 0) {
    return;
  }
  uVar8 = piVar6[4];
  iVar2 = (int)uVar8 >> 0x1f;
  if (piVar6[6] == 0) {
    uVar3 = *(uint *)(iVar7 + 0x40);
    iVar4 = *(int *)(iVar7 + 0x44);
    if (*(int *)(iVar7 + 0x38) != 0) {
      bVar1 = true;
      piVar6[0xc] = *(int *)(iVar7 + 0x38);
      piVar6[2] = uVar3;
      piVar6[3] = iVar4;
      *(uint *)(iVar7 + 0x40) = uVar3 + uVar8;
      *(uint *)(iVar7 + 0x44) = iVar4 + iVar2 + (uint)CARRY4(uVar3,uVar8);
      goto LAB_00026b8a;
    }
    iVar4 = FUN_0001cd8c(uVar9);
    *(undefined8 *)(iVar7 + 0x40) = 0;
    if (iVar4 != 0) {
      return;
    }
    iVar5 = *(int *)(iVar7 + 0x38);
    piVar6[2] = 0;
    piVar6[3] = 0;
    iVar4 = piVar6[6];
    piVar6[0xc] = iVar5;
    *(uint *)(iVar7 + 0x40) = uVar8;
    *(int *)(iVar7 + 0x44) = iVar2;
  }
  else {
    iVar7 = FUN_0001cd8c(uVar9,piVar6 + 8,uVar8,iVar2,piVar6 + 8);
    if (iVar7 != 0) {
      return;
    }
    iVar2 = FUN_0001cd8c(uVar9,piVar6 + 0xc,uVar8,iVar2,piVar6 + 0xc);
    if (iVar2 != 0) {
      return;
    }
    iVar4 = piVar6[6];
  }
  bVar1 = true;
  if (iVar4 != 0) {
    iVar2 = FUN_000266ac(piVar6);
    bVar1 = iVar2 == 0;
  }
LAB_00026b8a:
  if (param_2 == 1) {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_00026800(param_1);
    return;
  }
  return;
}

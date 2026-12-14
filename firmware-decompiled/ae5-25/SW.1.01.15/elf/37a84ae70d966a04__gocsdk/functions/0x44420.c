// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00043f28、FUN_0005e0b0、FUN_0005e5dc、FUN_0005ae1c、FUN_00042928，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044420
// 地址：0x44420
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00044420(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined4 uVar14;

  FUN_00043f28();
  uVar10 = *(undefined4 *)(param_1 + 200);
  if ((*(char *)(param_1 + 0xa8) != '\0') &&
     (iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 8) + 4))(), iVar2 != 0)) {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0xc);
    puVar3 = (undefined4 *)FUN_0005e0b0(uVar10);
    uVar5 = *puVar3;
    uVar1 = FUN_0005e5dc(uVar10);
    FUN_0005ae1c(uVar4,uVar5,uVar1,*(undefined4 *)(param_1 + 0xec));
  }
  uVar1 = FUN_00042928(param_1);
  iVar2 = FUN_00042a98(param_1,uVar1);
  if (iVar2 != 0) {
    FUN_0005ec2c(uVar10);
  }
  if (*(char *)(param_1 + 0xa9) != '\0') {
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x24);
    uVar4 = FUN_0005e31c(uVar10,0);
    uVar7 = *(undefined4 *)(param_1 + 0xf0);
    uVar5 = FUN_0005e5dc(uVar10);
    FUN_0004f028(uVar6,uVar4,uVar7,uVar5);
  }
  if (*(char *)(param_1 + 0xaa) != '\0') {
    piVar11 = *(int **)(*(int *)(param_1 + 0x38) + 8);
    pcVar13 = *(code **)(*piVar11 + 8);
    uVar4 = FUN_0005e38c(uVar10);
    uVar5 = FUN_0005e38c(uVar10);
    (*pcVar13)(piVar11,uVar4,uVar5);
    FUN_0005e5e4(uVar10,1);
  }
  FUN_00054504(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0xc),uVar10);
  iVar2 = FUN_0004e8ec(*(undefined4 *)(*(int *)(param_1 + 0x34) + 8),uVar10);
  if (iVar2 == 0) {
    FUN_00052334(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14),uVar10);
    iVar2 = FUN_0004ae0c(**(undefined4 **)(param_1 + 0x34),uVar10);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 4) + 4))();
      if ((iVar2 != 0) &&
         (iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 0x14) + 4))(), iVar2 != 0)) {
        FUN_0005ea68(uVar10);
      }
      FUN_0005233c(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14),uVar10);
      iVar2 = FUN_0004c848(*(undefined4 *)(*(int *)(param_1 + 0x34) + 4),uVar10);
      if ((iVar2 == 0) &&
         (iVar2 = FUN_00053fe0(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x18),uVar10), iVar2 == 0)
         ) {
        if (((*(char *)(param_1 + 0xa8) != '\0') &&
            (iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + 8) + 4))(), iVar2 != 0)) &&
           ((*(char *)(param_1 + 0xaa) == '\0' ||
            (iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x38) + 8) + 0x18))(), iVar2 != 0)))
           ) {
          uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0xc);
          puVar3 = (undefined4 *)FUN_0005e0cc(uVar10,0);
          uVar6 = *puVar3;
          uVar4 = FUN_0005e5f4(uVar10);
          FUN_0005b638(uVar5,uVar6,uVar4,*(undefined4 *)(param_1 + 0xf0));
        }
        iVar2 = FUN_0004e1e8(*(undefined4 *)(*(int *)(param_1 + 0x34) + 8),uVar10);
        if (iVar2 == 0) {
          iVar2 = FUN_00042a6c(param_1,uVar1);
          if (iVar2 != 0) {
            FUN_0005ec3c(uVar10);
          }
          if (*(char *)(param_1 + 0xc6) != '\0') {
            if (*(int *)(*(int *)(param_1 + 0x38) + 0xc) == 0) {
              uVar1 = 0x3f800000;
            }
            else {
              uVar1 = FUN_0005af8c();
            }
            uVar12 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x20);
            puVar3 = (undefined4 *)FUN_0005e248(uVar10);
            uVar9 = *puVar3;
            uVar4 = FUN_0005e5ec(uVar10);
            uVar5 = FUN_0005e5dc(uVar10);
            puVar3 = (undefined4 *)FUN_0005e264(uVar10,0);
            uVar14 = *puVar3;
            uVar6 = FUN_0005e5f4(uVar10);
            uVar7 = FUN_0005e5c4(uVar10);
            uVar8 = FUN_0005e5fc(uVar10);
            FUN_0005387c(uVar1,uVar12,uVar9,uVar4,uVar5,uVar14,uVar6,uVar7,uVar8,
                         *(undefined1 *)(param_1 + 0xc5));
          }
          iVar2 = FUN_00051cd8(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x10),uVar10);
          if (iVar2 == 0) {
            *(undefined1 *)(param_1 + 0xb4) = 0;
          }
        }
      }
    }
  }
  return;
}

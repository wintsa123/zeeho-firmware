// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 operator_new、operator_new__、operator_delete__、operator_delete、FUN_0005e0cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005ea68
// 地址：0x5ea68
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005ea68(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined2 *puVar3;
  void *pvVar4;
  uint extraout_r1;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int extraout_r12;

  *(undefined1 *)(param_1 + 0x25) = 1;
  if ((*(int *)(param_1 + 0x40) == 0) ||
     (*(int *)(*(int *)(param_1 + 0x40) + 0x14) != *(int *)(param_1 + 0x18))) {
    piVar1 = operator_new(0x1c);
    iVar9 = *(int *)(param_1 + 0x20);
    uVar7 = *(uint *)(param_1 + 0x10);
    uVar10 = iVar9 * uVar7;
    if (uVar10 < 0x3f800001) {
      uVar2 = uVar10 * 2;
    }
    else {
      uVar2 = 0xffffffff;
    }
    puVar3 = operator_new__(uVar2);
    if (uVar10 != 0) {
      uVar2 = 0;
      puVar5 = puVar3;
      do {
        uVar2 = uVar2 + 1;
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      } while (uVar2 != uVar10);
    }
    *piVar1 = (int)puVar3;
    if (uVar7 < 0x1fc00001) {
      uVar10 = uVar7 << 2;
      pvVar4 = operator_new__(uVar10);
      piVar1[1] = (int)pvVar4;
    }
    else {
      uVar10 = 0xffffffff;
      pvVar4 = operator_new__(0xffffffff);
      piVar1[1] = (int)pvVar4;
    }
    pvVar4 = operator_new__(uVar10);
    uVar10 = extraout_r1;
    if (0 < (int)uVar7) {
      uVar10 = 0;
    }
    piVar1[6] = 1;
    piVar1[2] = (int)pvVar4;
    iVar6 = extraout_r12;
    if (0 < (int)uVar7) {
      iVar6 = iVar9 << 1;
    }
    piVar1[3] = iVar9;
    uVar2 = 1;
    if (0 < (int)uVar7) {
      uVar2 = uVar10;
    }
    piVar1[4] = iVar9;
    piVar1[5] = uVar7;
    if (0 < (int)uVar7) {
      do {
        iVar9 = *piVar1 + uVar10;
        uVar10 = uVar10 + iVar6;
        *(int *)(piVar1[1] + uVar2 * 4) = iVar9;
        *(undefined4 *)(piVar1[2] + uVar2 * 4) = *(undefined4 *)(piVar1[1] + uVar2 * 4);
        uVar2 = uVar2 + 1;
      } while (uVar2 != uVar7);
    }
    puVar8 = *(undefined4 **)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = 0;
    if (puVar8 != (undefined4 *)0x0) {
      if ((void *)puVar8[2] != (void *)0x0) {
        operator_delete__((void *)puVar8[2]);
      }
      if ((void *)puVar8[1] == (void *)0x0) {
        pvVar4 = (void *)*puVar8;
      }
      else {
        operator_delete__((void *)puVar8[1]);
        pvVar4 = (void *)*puVar8;
      }
      if (pvVar4 != (void *)0x0) {
        operator_delete__(pvVar4);
      }
      operator_delete(puVar8);
    }
    *(int **)(param_1 + 0x40) = piVar1;
  }
  if (*(int *)(param_1 + 0x10) < 1) {
    return;
  }
  iVar9 = 0;
  do {
    pvVar4 = *(void **)(*(int *)(*(int *)(param_1 + 0x40) + 4) + iVar9 * 4);
    iVar6 = iVar9 + 1;
    puVar8 = (undefined4 *)FUN_0005e0cc(param_1,iVar9);
    memcpy(pvVar4,(void *)*puVar8,*(int *)(*(int *)(param_1 + 0x40) + 0x10) << 1);
    iVar9 = iVar6;
  } while (iVar6 < *(int *)(param_1 + 0x10));
  return;
}
